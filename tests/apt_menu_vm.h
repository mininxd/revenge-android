#pragma once

#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <functional>
#include <map>
#include <memory>
#include <string>
#include <variant>
#include <vector>

// Execute the emitted actions, with the native component contracts taken from
// B4MenuButton, Cafe2_Imp_BaseControl and CafeFW_FocusManager. No game assets needed.
namespace apt_test {
struct Object;
struct Function;
struct Value {
    std::variant<std::monostate, double, std::string, std::shared_ptr<Object>, std::shared_ptr<Function>> value;
    Value() = default;
    Value(int v) : value(double(v)) {}
    Value(bool v) : value(double(v)) {}
    Value(double v) : value(v) {}
    Value(std::string v) : value(std::move(v)) {}
    Value(const char* v) : value(std::string(v)) {}
    Value(std::shared_ptr<Object> v) : value(std::move(v)) {}
    Value(std::shared_ptr<Function> v) : value(std::move(v)) {}
    double Number() const { const auto p = std::get_if<double>(&value); return p ? *p : 0; }
    std::string String() const {
        if (const auto p = std::get_if<std::string>(&value)) return *p;
        if (std::holds_alternative<double>(value)) return std::to_string(int(Number()));
        return {};
    }
    bool Bool() const {
        if (std::holds_alternative<std::monostate>(value)) return false;
        if (const auto p = std::get_if<double>(&value)) return *p != 0;
        if (const auto p = std::get_if<std::string>(&value)) return !p->empty();
        return true;
    }
    bool operator==(const Value& other) const { return value == other.value; }
};
struct Object { std::map<std::string, Value> fields; };
struct Function {
    uint32_t code = 0;
    std::vector<std::string> params;
    std::function<Value(Value, const std::vector<Value>&)> native;
};
inline Value Obj() { return std::make_shared<Object>(); }
inline Value Get(Value object, const std::string& key) {
    const auto p = std::get_if<std::shared_ptr<Object>>(&object.value);
    if (!p || !*p) return {};
    const auto it = (*p)->fields.find(key);
    return it == (*p)->fields.end() ? Value{} : it->second;
}
inline void Set(Value object, const std::string& key, Value value) {
    const auto p = std::get_if<std::shared_ptr<Object>>(&object.value);
    assert(p && *p);
    (*p)->fields[key] = std::move(value);
}
inline Value Native(std::function<Value(Value, const std::vector<Value>&)> fn) {
    auto function = std::make_shared<Function>(); function->native = std::move(fn); return function;
}
class VM {
    std::vector<uint8_t>& memory;
    std::vector<Value> pending;
    std::vector<Value> registered;
    uint32_t Word(uint32_t at) const { uint32_t v; std::memcpy(&v, memory.data() + at, 4); return v; }
    std::string String(uint32_t at) const { assert(at < memory.size()); return reinterpret_cast<const char*>(memory.data() + at); }
    Value Pop(std::vector<Value>& stack) {
        assert(!stack.empty()); auto result = stack.back(); stack.pop_back(); return result;
    }
public:
    Value root = Obj();
    std::function<void(int)> select;
    std::vector<int> events;
    int removed = 0;
    size_t Components() const { return registered.size(); }
    explicit VM(std::vector<uint8_t>& mem) : memory(mem) {}
    Value Path(const std::string& path) {
        Value result = root; size_t at = 0;
        while (at < path.size()) {
            const auto end = path.find('.', at);
            result = Get(result, path.substr(at, end - at));
            if (end == std::string::npos) break;
            at = end + 1;
        }
        return result;
    }
    Value Invoke(Value function, Value object, const std::vector<Value>& args = {}) {
        const auto p = std::get_if<std::shared_ptr<Function>>(&function.value);
        assert(p && *p);
        if ((*p)->native) return (*p)->native(object, args);
        std::map<std::string, Value> locals{{"this", object}};
        for (size_t i = 0; i < (*p)->params.size(); ++i)
            locals[(*p)->params[i]] = i < args.size() ? args[i] : Value{};
        return Run((*p)->code, std::move(locals));
    }
    Value Method(Value object, const std::string& name, const std::vector<Value>& args = {}) {
        return Invoke(Get(object, name), object, args);
    }
    Value Run(uint32_t pc, std::map<std::string, Value> locals = {}) {
        std::vector<Value> stack;
        unsigned count = 0;
        while (true) {
            assert(++count < 20000 && pc < memory.size());
            const auto op = memory[pc++];
            switch (op) {
                case 0: assert(stack.empty()); return {};
                case 0xA1: pc = (pc + 3) & ~3u; stack.emplace_back(String(Word(pc))); pc += 4; break;
                case 0xB7: stack.emplace_back(double(int32_t(Word(pc)))); pc += 4; break;
                case 0x73: stack.emplace_back(true); break;
                case 0x74: stack.emplace_back(false); break;
                case 0x76: stack.emplace_back(); break;
                case 0x17: Pop(stack); break;
                case 0x1C: {
                    const auto key = Pop(stack).String();
                    stack.push_back(key == "_root" ? root : locals.contains(key) ? locals[key] : Get(root, key)); break;
                }
                case 0x4E: { const auto key = Pop(stack).String(); const auto object = Pop(stack); stack.push_back(Get(object, key)); break; }
                case 0x4F: { auto value = Pop(stack); const auto key = Pop(stack).String(); Set(Pop(stack), key, value); break; }
                case 0x12: stack.emplace_back(!Pop(stack).Bool()); break;
                case 0x47: { const auto b = Pop(stack), a = Pop(stack); stack.emplace_back(a.Number() + b.Number()); break; }
                case 0x48: { const auto b = Pop(stack), a = Pop(stack); stack.emplace_back(a.Number() < b.Number()); break; }
                case 0x49: { const auto b = Pop(stack), a = Pop(stack); stack.emplace_back(a == b); break; }
                case 0x10: { const auto b = Pop(stack), a = Pop(stack); stack.emplace_back(a.Bool() && b.Bool()); break; }
                case 0x11: { const auto b = Pop(stack), a = Pop(stack); stack.emplace_back(a.Bool() || b.Bool()); break; }
                case 0x99: case 0xB8: {
                    pc = (pc + 3) & ~3u; const auto delta = int32_t(Word(pc)); pc += 4;
                    if (op == 0x99 || !Pop(stack).Bool()) pc += delta; break;
                }
                case 0x40: { const auto name = Pop(stack).String(); assert(Pop(stack).Number() == 0); assert(name == "Object" || name == "Array"); stack.push_back(Obj()); break; }
                case 0x52: {
                    const auto name = Pop(stack).String(); const auto object = Pop(stack);
                    const auto n = int(Pop(stack).Number()); std::vector<Value> args;
                    for (int i = 0; i < n; ++i) args.push_back(Pop(stack));
                    stack.push_back(Method(object, name, args)); break;
                }
                case 0x9B: {
                    pc = (pc + 3) & ~3u; auto function = std::make_shared<Function>();
                    assert(String(Word(pc)).empty()); const auto n = Word(pc + 4), params = Word(pc + 8), size = Word(pc + 12);
                    for (uint32_t i = 0; i < n; ++i) function->params.push_back(String(Word(params + i * 4)));
                    function->code = pc + 24; pc += 24 + size; stack.emplace_back(function); break;
                }
                default: std::fprintf(stderr, "unsupported Apt action %02x at %x\n", op, pc - 1); std::abort();
            }
        }
    }
    Value Button(const std::string& label, int y) {
        auto button = Obj(), text = Obj(), title = Obj(), sub = Obj();
        Set(title, "text", label); Set(sub, "text", "original subtitle");
        Set(text, "label_txt", title); Set(text, "subLabel_txt", sub); Set(button, "text_mc", text);
        Set(button, "m_label", label); Set(button, "_visible", true); Set(button, "_y", y);
        Set(button, "m_isLoaded", true); Set(button, "handlers", Obj());
        Set(button, "show", Native([](Value self, const auto&) { Set(self, "_visible", true); return Value{}; }));
        Set(button, "setOnInput", Native([](Value self, const auto& args) { Set(Get(self, "handlers"), args.at(0).String(), args.at(1)); return Value{}; }));
        Set(button, "setOnFocus", Native([](Value self, const auto& args) { Set(self, "focus", args.at(0)); return Value{}; }));
        Set(button, "setSelected", Native([this](Value self, const auto& args) {
            Set(self, "selected", args.at(0));
            if (args[0].Bool() && Get(self, "focus").Bool()) Invoke(Get(self, "focus"), self, {self});
            return Value{};
        }));
        Set(button, "removeMovieClip", Native([this](Value self, const auto&) { Set(self, "removed", true); ++removed; return Value{}; }));
        return button;
    }
    void Setup(bool main, bool multiplayer = false) {
        root = Obj(); pending.clear(); registered.clear(); events.clear(); removed = 0;
        const auto stage = Obj(), fm = Obj(), items = Obj(), eh = Obj(), title = Obj(), titleScreen = Obj();
        Set(root, "gMainScreen", stage); Set(root, "gFM", fm); Set(root, "gEH", eh);
        const auto tracker = Obj(); Set(root, "gCT", tracker);
        Set(tracker, "unregisterFromRoot", Native([this](Value, const auto& args) {
            std::erase(registered, args.at(0)); return Value{};
        }));
        Set(root, "gStdTitle", title); Set(title, "screen", titleScreen);
        Set(fm, "m_arrItems", items); Set(fm, "m_nInputs", main || !multiplayer ? 4 : 3); Set(fm, "m_selectedItemIdx", main ? 2 : 0);
        const std::vector<std::string> names = main ? std::vector<std::string>{"btnSingle", "btnMulti", "btnOnline", "btnProfile"} :
                     multiplayer ? std::vector<std::string>{"resume_btn", "options_btn", "quit_btn"} :
                                   std::vector<std::string>{"resume_btn", "options_btn", "retry_btn", "quit_btn"};
        for (size_t i = 0; i < names.size(); ++i) {
            auto button = Button(names[i], 292 + int(i) * 40); Set(stage, names[i], button); Set(items, std::to_string(i), button);
        }
        Set(eh, "m_LocalEventHandler", Native([](Value, const auto&) { return Value{}; }));
        auto highlight = Obj(); Set(stage, "highlight_mc", highlight);
        Set(highlight, "cleanUp", Native([](Value, const auto&) { return Value{}; }));
        auto inputs = Obj(); Set(root, "INPUTCODE", inputs);
        const char* keys[] = {"UP", "DOWN", "LEFT", "RIGHT", "MENUPAGEFORWARD", "MENUPAGEFORWARD2", "MENUPAGEBACK", "MENUPAGEBACK2", "START"};
        for (int i = 0; i < 9; ++i) Set(inputs, keys[i], i + 1);
        auto sfx = Obj(), sound = Obj(), manager = Obj();
        Set(root, "SfxEnum", sfx); Set(root, "MenuSoundManager", sound); Set(root, "MenuScreenManager", manager);
        Set(sfx, "VertMove", 0); Set(sfx, "Select", 1); Set(sfx, "Back", 2);
        Set(sound, "PlaySound", Native([](Value, const auto&) { return Value{}; }));
        Set(manager, "SelectedOption", Native([this](Value, const auto& args) {
            const auto code = int(args.at(0).Number()); events.push_back(code); if (select) select(code); return Value{};
        }));
        Set(stage, "attachMovie", Native([this, main](Value self, const auto& args) {
            assert(args.size() == 4 && args[0].String() == (main ? "b4MainMenuButton" : "MenuButton"));
            assert(Get(args[3], "m_isDynamic").Bool());
            const auto init = std::get<std::shared_ptr<Object>>(args[3].value);
            auto button = Button(Get(args[3], "m_label").String(), int(Get(args[3], "_y").Number()));
            for (const auto& [key, value] : init->fields) Set(button, key, value);
            Set(button, "_visible", false); Set(button, "m_isLoaded", false); pending.push_back(button);
            registered.push_back(button);
            Set(self, args[1].String(), button); return button;
        }));
        Set(fm, "addItemAtIndex", Native([](Value self, const auto& args) {
            const auto index = int(args.at(1).Number()); Set(Get(self, "m_arrItems"), std::to_string(index), args.at(0));
            Set(self, "m_nInputs", int(Get(self, "m_nInputs").Number()) + 1); return Value{};
        }));
        Set(fm, "selectItemByIdx", Native([this](Value self, const auto& args) {
            const auto index = int(args.at(0).Number()), n = int(Get(self, "m_nInputs").Number()); assert(index >= 0 && index < n);
            const auto old = Get(Get(self, "m_arrItems"), Get(self, "m_selectedItemIdx").String());
            if (old.Bool()) Method(old, "setSelected", {false});
            Set(self, "m_selectedItemIdx", index);
            Method(Get(Get(self, "m_arrItems"), std::to_string(index)), "setSelected", {true}); return Value{};
        }));
        Set(fm, "handleDefaultInputs", Native([this](Value self, const auto& args) {
            const int key = int(args.at(0).Number());
            const int index = int(Get(self, "m_selectedItemIdx").Number()), n = int(Get(self, "m_nInputs").Number());
            if (key == 1 || key == 2) Method(self, "selectItemByIdx", {std::clamp(index + (key == 1 ? -1 : 1), 0, n - 1)});
            else {
                const auto button = Get(Get(self, "m_arrItems"), std::to_string(index));
                const auto handler = Get(Get(button, "handlers"), std::to_string(key));
                if (handler.Bool()) Invoke(handler, button, {button});
            }
            return Value{};
        }));
        Set(titleScreen, "setText", Native([](Value self, const auto& args) { Set(self, "title", args.at(0)); Set(self, "subtitle", args.at(1)); return Value{}; }));
        Set(titleScreen, "hideOverview", Native([](Value, const auto&) { return Value{}; }));
        Set(titleScreen, "showLogo", Native([](Value self, const auto&) { Set(self, "logo", true); return Value{}; }));
    }
    void SetupDriverDetails() {
        Setup(false);
        const auto items = Obj(), stage = Path("gMainScreen"), fm = Path("gFM");
        const char* names[] = {"stats_btn", "records_btn", "eatrax_btn",
                               "settings_btn", "extras_btn", "profile_btn"};
        for (int i = 0; i < 6; ++i) {
            const auto button = Button(names[i], 142 + i * 40);
            Set(button, "_x", -70);
            Set(stage, names[i], button); Set(items, std::to_string(i), button);
        }
        Set(fm, "m_arrItems", items); Set(fm, "m_nInputs", 6); Set(fm, "m_selectedItemIdx", 0);
        Set(Path("gEH"), "m_LocalEventHandler", Native([this](Value, const auto& args) {
            Method(Path("gFM"), "handleDefaultInputs", {args.at(0)}); return Value{};
        }));
    }
    void LoadComponents() { for (auto button : pending) Set(button, "m_isLoaded", true); pending.clear(); }
    void Key(const char* key) { Method(Path("gEH"), "m_LocalEventHandler", {Get(Path("INPUTCODE"), key), 0}); }
};
}  // namespace apt_test
