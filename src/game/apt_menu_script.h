#pragma once

#include <cstdint>
#include <functional>
#include <map>
#include <string>
#include <utility>
#include <vector>

// EA Apt Data:7 actions, consumed by sub_00252E03. All action pointers are
// guest addresses, rather than host pointers or offsets into an asset file.
namespace game::apt {
class Script;
using Expr = std::function<void(Script&)>;
using Body = std::function<void(Script&)>;

class Script {
    std::vector<uint8_t> bytes;
    std::vector<std::pair<size_t, std::string>> strings;
    std::vector<std::pair<size_t, std::vector<std::string>>> arguments;

public:
    void Op(uint8_t op) { bytes.push_back(op); }
    size_t Word(uint32_t value) {
        const auto at = bytes.size();
        for (int i = 0; i < 4; ++i) bytes.push_back(uint8_t(value >> (8 * i)));
        return at;
    }
    void Align() { while (bytes.size() % 4) Op(0); }
    void Patch(size_t at, uint32_t value) {
        for (int i = 0; i < 4; ++i) bytes.at(at + i) = uint8_t(value >> (8 * i));
    }
    void String(const std::string& value) {
        Op(0xA1); Align(); strings.emplace_back(Word(0), value);
    }
    void Integer(int value) { Op(0xB7); Word(uint32_t(value)); }
    void Boolean(bool value) { Op(value ? 0x73 : 0x74); }
    void Set(Expr object, const std::string& key, Expr value) {
        object(*this); String(key); value(*this); Op(0x4F);
    }
    void Exec(Expr expression) { expression(*this); Op(0x17); }
    void If(Expr condition, Body body) {
        condition(*this); Op(0xB8); Align(); const auto skip = Word(0);
        body(*this); Patch(skip, uint32_t(bytes.size() - skip - 4));
    }
    void While(Expr condition, Body body) {
        const auto start = bytes.size();
        If(condition, [&](Script& s) {
            body(s); s.Op(0x99); s.Align(); const auto jump = s.Word(0);
            s.Patch(jump, uint32_t(start - jump - 4));
        });
    }
    void Function(const std::vector<std::string>& params, Body body) {
        Op(0x9B); Align();
        strings.emplace_back(Word(0), "");
        Word(uint32_t(params.size()));
        arguments.emplace_back(Word(0), params);
        const auto size = Word(0); Word(0); Word(0);
        const auto start = bytes.size();
        body(*this); Op(0); Patch(size, uint32_t(bytes.size() - start));
    }
    std::vector<uint8_t> Finish(uint32_t address) {
        Op(0); Align();
        for (const auto& [at, params] : arguments) {
            Patch(at, address + uint32_t(bytes.size()));
            for (const auto& name : params) strings.emplace_back(Word(0), name);
        }
        std::map<std::string, uint32_t> offsets;
        for (const auto& [at, value] : strings) {
            auto [it, fresh] = offsets.try_emplace(value, address + uint32_t(bytes.size()));
            if (fresh) { bytes.insert(bytes.end(), value.begin(), value.end()); Op(0); }
            Patch(at, it->second);
        }
        return std::move(bytes);
    }
};

inline Expr S(std::string value) { return [=](Script& s) { s.String(value); }; }
inline Expr I(int value) { return [=](Script& s) { s.Integer(value); }; }
inline Expr B(bool value) { return [=](Script& s) { s.Boolean(value); }; }
inline Expr U() { return [](Script& s) { s.Op(0x76); }; }
inline Expr Variable(std::string name) { return [=](Script& s) { s.String(name); s.Op(0x1C); }; }
inline Expr Member(Expr object, Expr key) {
    return [=](Script& s) { object(s); key(s); s.Op(0x4E); };
}
inline Expr Member(Expr object, const std::string& key) { return Member(object, S(key)); }
inline Expr V(std::string path) {
    return [=](Script& s) {
        size_t end = path.find('.');
        Variable(path.substr(0, end))(s);
        while (end != std::string::npos) {
            const auto start = end + 1; end = path.find('.', start);
            s.String(path.substr(start, end - start)); s.Op(0x4E);
        }
    };
}
inline Expr Call(Expr object, std::string method, std::vector<Expr> args = {}) {
    return [=](Script& s) {
        for (auto i = args.rbegin(); i != args.rend(); ++i) (*i)(s);
        s.Integer(int(args.size())); object(s); s.String(method); s.Op(0x52);
    };
}
inline Expr New(std::string name) {
    return [=](Script& s) { s.Integer(0); s.String(name); s.Op(0x40); };
}
inline Expr Function(Body body, std::vector<std::string> params = {}) {
    return [=](Script& s) { s.Function(params, body); };
}
inline Expr Binary(Expr left, Expr right, uint8_t op) {
    return [=](Script& s) { left(s); right(s); s.Op(op); };
}
inline Expr Equal(Expr a, Expr b) { return Binary(a, b, 0x49); }
inline Expr Less(Expr a, Expr b) { return Binary(a, b, 0x48); }
inline Expr Add(Expr a, Expr b) { return Binary(a, b, 0x47); }
inline Expr Not(Expr value) { return [=](Script& s) { value(s); s.Op(0x12); }; }
}  // namespace game::apt
