#include <vulkan/vulkan.h>

#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

#define VKC(call)                                                                                         \
    do {                                                                                                  \
        const VkResult result = (call);                                                                   \
        if (result != VK_SUCCESS) {                                                                       \
            std::fprintf(stderr, "%s failed: %d\n", #call, int(result));                                \
            std::abort();                                                                                 \
        }                                                                                                 \
    } while (false)

constexpr uint32_t kWidth = 16;
constexpr uint32_t kHeight = 16;

struct Image {
    VkImage image{};
    VkImageView view{};
    VkDeviceMemory memory{};
};

struct Buffer {
    VkBuffer buffer{};
    VkDeviceMemory memory{};
    void* mapped{};
};

struct Vulkan {
    VkInstance instance{};
    VkPhysicalDevice physical{};
    VkDevice device{};
    VkQueue queue{};
    uint32_t family = 0;
    VkCommandPool pool{};
    VkSampleCountFlagBits samples = VK_SAMPLE_COUNT_1_BIT;
    VkPhysicalDeviceMemoryProperties memory{};
};

uint32_t MemoryType(const Vulkan& vk, uint32_t bits, VkMemoryPropertyFlags flags) {
    for (uint32_t i = 0; i < vk.memory.memoryTypeCount; ++i) {
        if ((bits & (1u << i)) && (vk.memory.memoryTypes[i].propertyFlags & flags) == flags) return i;
    }
    std::abort();
}

Image CreateImage(const Vulkan& vk, VkSampleCountFlagBits samples, VkImageUsageFlags usage) {
    VkImageCreateInfo ci{};
    ci.sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO;
    ci.imageType = VK_IMAGE_TYPE_2D;
    ci.format = VK_FORMAT_R8G8B8A8_UNORM;
    ci.extent = {kWidth, kHeight, 1};
    ci.mipLevels = 1;
    ci.arrayLayers = 1;
    ci.samples = samples;
    ci.tiling = VK_IMAGE_TILING_OPTIMAL;
    ci.usage = usage;
    ci.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;

    Image image;
    VKC(vkCreateImage(vk.device, &ci, nullptr, &image.image));
    VkMemoryRequirements requirements{};
    vkGetImageMemoryRequirements(vk.device, image.image, &requirements);
    VkMemoryAllocateInfo ai{};
    ai.sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO;
    ai.allocationSize = requirements.size;
    ai.memoryTypeIndex = MemoryType(vk, requirements.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    VKC(vkAllocateMemory(vk.device, &ai, nullptr, &image.memory));
    VKC(vkBindImageMemory(vk.device, image.image, image.memory, 0));

    VkImageViewCreateInfo vi{};
    vi.sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO;
    vi.image = image.image;
    vi.viewType = VK_IMAGE_VIEW_TYPE_2D;
    vi.format = ci.format;
    vi.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
    VKC(vkCreateImageView(vk.device, &vi, nullptr, &image.view));
    return image;
}

Buffer CreateBuffer(const Vulkan& vk, VkDeviceSize size, VkBufferUsageFlags usage) {
    VkBufferCreateInfo ci{};
    ci.sType = VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO;
    ci.size = size;
    ci.usage = usage;
    ci.sharingMode = VK_SHARING_MODE_EXCLUSIVE;

    Buffer buffer;
    VKC(vkCreateBuffer(vk.device, &ci, nullptr, &buffer.buffer));
    VkMemoryRequirements requirements{};
    vkGetBufferMemoryRequirements(vk.device, buffer.buffer, &requirements);
    VkMemoryAllocateInfo ai{};
    ai.sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO;
    ai.allocationSize = requirements.size;
    ai.memoryTypeIndex = MemoryType(vk, requirements.memoryTypeBits,
                                    VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
    VKC(vkAllocateMemory(vk.device, &ai, nullptr, &buffer.memory));
    VKC(vkBindBufferMemory(vk.device, buffer.buffer, buffer.memory, 0));
    VKC(vkMapMemory(vk.device, buffer.memory, 0, size, 0, &buffer.mapped));
    return buffer;
}

void ImageBarrier(VkCommandBuffer cb, VkImage image, VkImageLayout old_layout, VkImageLayout new_layout,
                  VkPipelineStageFlags src_stage, VkPipelineStageFlags dst_stage,
                  VkAccessFlags src_access, VkAccessFlags dst_access) {
    VkImageMemoryBarrier barrier{};
    barrier.sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER;
    barrier.srcAccessMask = src_access;
    barrier.dstAccessMask = dst_access;
    barrier.oldLayout = old_layout;
    barrier.newLayout = new_layout;
    barrier.srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.image = image;
    barrier.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
    vkCmdPipelineBarrier(cb, src_stage, dst_stage, 0, 0, nullptr, 0, nullptr, 1, &barrier);
}

void BeginResolve(VkCommandBuffer cb, VkImageView msaa, VkImageView resolved, VkAttachmentLoadOp load,
                  const float clear[4]) {
    VkRenderingAttachmentInfo color{};
    color.sType = VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO;
    color.imageView = msaa;
    color.imageLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    color.loadOp = load;
    color.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
    std::memcpy(color.clearValue.color.float32, clear, sizeof(float) * 4);
    color.resolveMode = VK_RESOLVE_MODE_AVERAGE_BIT;
    color.resolveImageView = resolved;
    color.resolveImageLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;

    VkRenderingInfo info{};
    info.sType = VK_STRUCTURE_TYPE_RENDERING_INFO;
    info.renderArea = {{0, 0}, {kWidth, kHeight}};
    info.layerCount = 1;
    info.colorAttachmentCount = 1;
    info.pColorAttachments = &color;
    vkCmdBeginRendering(cb, &info);
}

struct Result {
    uint8_t left[4]{};
    uint8_t right[4]{};
};

Result RunTransition(const Vulkan& vk, bool update_msaa_companion) {
    Image resolved = CreateImage(vk, VK_SAMPLE_COUNT_1_BIT,
                                 VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT |
                                     VK_IMAGE_USAGE_TRANSFER_DST_BIT);
    Image msaa = CreateImage(vk, vk.samples, VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT);
    Buffer upload = CreateBuffer(vk, kWidth * kHeight * 4, VK_BUFFER_USAGE_TRANSFER_SRC_BIT);
    Buffer readback = CreateBuffer(vk, kWidth * kHeight * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT);

    auto* source = static_cast<uint8_t*>(upload.mapped);
    for (uint32_t y = 0; y < kHeight; ++y) {
        for (uint32_t x = 0; x < kWidth; ++x) {
            uint8_t* pixel = source + (y * kWidth + x) * 4;
            pixel[0] = 0;
            pixel[1] = 0;
            pixel[2] = 255;
            pixel[3] = 255;
        }
    }

    VkCommandBufferAllocateInfo cai{};
    cai.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO;
    cai.commandPool = vk.pool;
    cai.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
    cai.commandBufferCount = 1;
    VkCommandBuffer cb{};
    VKC(vkAllocateCommandBuffers(vk.device, &cai, &cb));
    VkCommandBufferBeginInfo begin{};
    begin.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO;
    begin.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    VKC(vkBeginCommandBuffer(cb, &begin));

    const float red[4] = {1, 0, 0, 1};
    ImageBarrier(cb, msaa.image, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
                 VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, 0,
                 VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT);
    ImageBarrier(cb, resolved.image, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
                 VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, 0,
                 VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT);
    BeginResolve(cb, msaa.view, resolved.view, VK_ATTACHMENT_LOAD_OP_CLEAR, red);
    vkCmdEndRendering(cb);

    // The garage writes the guest surface through the CPU upload path.
    ImageBarrier(cb, resolved.image, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
                 VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
                 VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_ACCESS_TRANSFER_WRITE_BIT);
    VkBufferImageCopy upload_copy{0, 0, 0, {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1}, {0, 0, 0}, {kWidth, kHeight, 1}};
    vkCmdCopyBufferToImage(cb, upload.buffer, resolved.image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &upload_copy);
    ImageBarrier(cb, resolved.image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
                 VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
                 VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT);

    if (update_msaa_companion) {
        // UploadTarget() must keep the resolved image and its MSAA attachment as one target.
        const float blue[4] = {0, 0, 1, 1};
        BeginResolve(cb, msaa.view, resolved.view, VK_ATTACHMENT_LOAD_OP_CLEAR, blue);
        vkCmdEndRendering(cb);
    }

    // Returning to the scene redraws only the left half. Resolve exposes any stale companion pixels.
    BeginResolve(cb, msaa.view, resolved.view, VK_ATTACHMENT_LOAD_OP_LOAD, red);
    VkClearAttachment clear{};
    clear.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    clear.colorAttachment = 0;
    clear.clearValue.color = {{0, 1, 0, 1}};
    VkClearRect rect{{{0, 0}, {kWidth / 2, kHeight}}, 0, 1};
    vkCmdClearAttachments(cb, 1, &clear, 1, &rect);
    vkCmdEndRendering(cb);

    ImageBarrier(cb, resolved.image, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                 VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
                 VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_ACCESS_TRANSFER_READ_BIT);
    VkBufferImageCopy read_copy{0, 0, 0, {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1}, {0, 0, 0}, {kWidth, kHeight, 1}};
    vkCmdCopyImageToBuffer(cb, resolved.image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, readback.buffer, 1, &read_copy);
    VkBufferMemoryBarrier host{};
    host.sType = VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER;
    host.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
    host.dstAccessMask = VK_ACCESS_HOST_READ_BIT;
    host.srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    host.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    host.buffer = readback.buffer;
    host.size = VK_WHOLE_SIZE;
    vkCmdPipelineBarrier(cb, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_HOST_BIT, 0,
                         0, nullptr, 1, &host, 0, nullptr);
    VKC(vkEndCommandBuffer(cb));
    VkSubmitInfo submit{};
    submit.sType = VK_STRUCTURE_TYPE_SUBMIT_INFO;
    submit.commandBufferCount = 1;
    submit.pCommandBuffers = &cb;
    VKC(vkQueueSubmit(vk.queue, 1, &submit, VK_NULL_HANDLE));
    VKC(vkQueueWaitIdle(vk.queue));

    const auto* pixels = static_cast<const uint8_t*>(readback.mapped);
    Result result;
    std::memcpy(result.left, pixels + (8 * kWidth + 4) * 4, 4);
    std::memcpy(result.right, pixels + (8 * kWidth + 12) * 4, 4);

    vkFreeCommandBuffers(vk.device, vk.pool, 1, &cb);
    vkUnmapMemory(vk.device, upload.memory);
    vkUnmapMemory(vk.device, readback.memory);
    vkDestroyBuffer(vk.device, upload.buffer, nullptr);
    vkDestroyBuffer(vk.device, readback.buffer, nullptr);
    vkFreeMemory(vk.device, upload.memory, nullptr);
    vkFreeMemory(vk.device, readback.memory, nullptr);
    vkDestroyImageView(vk.device, resolved.view, nullptr);
    vkDestroyImageView(vk.device, msaa.view, nullptr);
    vkDestroyImage(vk.device, resolved.image, nullptr);
    vkDestroyImage(vk.device, msaa.image, nullptr);
    vkFreeMemory(vk.device, resolved.memory, nullptr);
    vkFreeMemory(vk.device, msaa.memory, nullptr);
    return result;
}

void Expect(const Result& result, uint8_t right_blue, const char* label) {
    const bool left_green = result.left[0] == 0 && result.left[1] == 255 && result.left[2] == 0;
    const bool right_expected = right_blue ? (result.right[0] == 0 && result.right[1] == 0 && result.right[2] == 255)
                                          : (result.right[0] == 255 && result.right[1] == 0 && result.right[2] == 0);
    if (!left_green || !right_expected) {
        std::fprintf(stderr, "%s: left=%02x%02x%02x right=%02x%02x%02x\n", label,
                     result.left[0], result.left[1], result.left[2],
                     result.right[0], result.right[1], result.right[2]);
        std::abort();
    }
}

int main() {
    Vulkan vk;
    VkApplicationInfo app{};
    app.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
    app.apiVersion = VK_API_VERSION_1_3;
    VkInstanceCreateInfo ii{};
    ii.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
    ii.pApplicationInfo = &app;
    VKC(vkCreateInstance(&ii, nullptr, &vk.instance));

    uint32_t physical_count = 0;
    VKC(vkEnumeratePhysicalDevices(vk.instance, &physical_count, nullptr));
    std::vector<VkPhysicalDevice> physicals(physical_count);
    VKC(vkEnumeratePhysicalDevices(vk.instance, &physical_count, physicals.data()));
    vk.physical = physicals[0];
    VkPhysicalDeviceProperties properties{};
    vkGetPhysicalDeviceProperties(vk.physical, &properties);
    if (properties.limits.framebufferColorSampleCounts & VK_SAMPLE_COUNT_4_BIT) {
        vk.samples = VK_SAMPLE_COUNT_4_BIT;
    } else if (properties.limits.framebufferColorSampleCounts & VK_SAMPLE_COUNT_2_BIT) {
        vk.samples = VK_SAMPLE_COUNT_2_BIT;
    } else {
        std::fprintf(stderr, "renderer regression requires multisample color attachments\n");
        return 2;
    }

    uint32_t family_count = 0;
    vkGetPhysicalDeviceQueueFamilyProperties(vk.physical, &family_count, nullptr);
    std::vector<VkQueueFamilyProperties> families(family_count);
    vkGetPhysicalDeviceQueueFamilyProperties(vk.physical, &family_count, families.data());
    while (vk.family < family_count && !(families[vk.family].queueFlags & VK_QUEUE_GRAPHICS_BIT)) ++vk.family;
    assert(vk.family < family_count);

    float priority = 1.0f;
    VkDeviceQueueCreateInfo qi{};
    qi.sType = VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO;
    qi.queueFamilyIndex = vk.family;
    qi.queueCount = 1;
    qi.pQueuePriorities = &priority;
    VkPhysicalDeviceDynamicRenderingFeatures dynamic{};
    dynamic.sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DYNAMIC_RENDERING_FEATURES;
    dynamic.dynamicRendering = VK_TRUE;
    VkDeviceCreateInfo di{};
    di.sType = VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO;
    di.pNext = &dynamic;
    di.queueCreateInfoCount = 1;
    di.pQueueCreateInfos = &qi;
    VKC(vkCreateDevice(vk.physical, &di, nullptr, &vk.device));
    vkGetDeviceQueue(vk.device, vk.family, 0, &vk.queue);
    vkGetPhysicalDeviceMemoryProperties(vk.physical, &vk.memory);

    VkCommandPoolCreateInfo pi{};
    pi.sType = VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO;
    pi.queueFamilyIndex = vk.family;
    VKC(vkCreateCommandPool(vk.device, &pi, nullptr, &vk.pool));

    const Result stale = RunTransition(vk, false);
    const Result synchronized = RunTransition(vk, true);
    Expect(stale, 0, "stale companion probe");
    Expect(synchronized, 1, "synchronized companion probe");
    std::puts("PASS: scene -> garage CPU upload -> scene preserves untouched pixels with MSAA");

    vkDestroyCommandPool(vk.device, vk.pool, nullptr);
    vkDestroyDevice(vk.device, nullptr);
    vkDestroyInstance(vk.instance, nullptr);
}
