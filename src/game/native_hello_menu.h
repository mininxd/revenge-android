#pragma once

#include "game/native_display_menu.h"
#include "game/hello_world.h"

namespace game::hello {
using namespace apt;
using display::Focus;
using display::Init;
using display::Input;
using display::Root;
using display::Sound;
using display::Stage;

inline Expr State() { return V("_root.revengeHello"); }
inline Expr Button(int row) { return Member(State(), "button" + std::to_string(row)); }

inline void Label(Script& s, int row, const std::string& value) {
    const char* labels[] = {"INFINITE NITRO", "ALWAYS 4X NITRO", "STOP TIMER",
                            "UNDESTRUCTABLE", "ALWAYS HIGH RATING"};
    const auto text = std::string(labels[row]) + "   < " + value + " >";
    s.Set(Button(row), "m_label", S(text));
    s.Set(Member(Member(Button(row), "text_mc"), "label_txt"), "text", S(text));
}

inline void Refresh(Script& s) {
    for (int i = 0; i < kCount; ++i) {
        const auto value = Member(State(), "option" + std::to_string(i));
        s.If(value, [=](Script& a) { Label(a, i, "ON"); });
        s.If(Not(value), [=](Script& a) { Label(a, i, "OFF"); });
    }
}

inline Expr Change(int row, int delta) {
    return Function([=](Script& s) {
        const auto key = "option" + std::to_string(row);
        const auto value = Member(State(), key);
        s.Set(State(), key, delta ? B(delta > 0) : Not(value));
        s.If(value, [=](Script& a) { display::Signal(a, kEvent + row * 2 + 1); });
        s.If(Not(value), [=](Script& a) { display::Signal(a, kEvent + row * 2); });
        Sound(s, "Select");
        s.Exec(Call(State(), "refresh"));
    });
}

inline void Close(Script& s, bool restore) {
    if (restore) {
        s.If(Member(State(), "ready"), [](Script& a) {
            a.Exec(Call(Member(Stage(), "highlight_mc"), "cleanUp"));
            a.Set(Focus(), "m_arrItems", Member(State(), "items"));
            a.Set(Focus(), "m_nInputs", Member(State(), "count"));
            a.Set(Focus(), "m_selectedItemIdx", Member(State(), "selected"));
            a.Set(V("_root.gEH"), "m_LocalEventHandler", Member(State(), "handler"));
            a.Set(State(), "i", I(0));
            const auto index = Member(State(), "i");
            const auto item = Member(Member(State(), "items"), index);
            a.While(Less(index, Member(State(), "count")), [=](Script& b) {
                b.Set(item, "_visible", Member(item, "revengeHelloVisible"));
                b.Set(State(), "i", Add(index, I(1)));
            });
            a.Exec(Call(Focus(), "selectItemByIdx", {Member(State(), "selected")}));
            a.Exec(Call(V("_root.gStdTitle.screen"), "setText",
                        {S("$FEDRIVERDETAILSHEADING"), S("$FEALLSETTINGS")}));
        });
    }
    for (int i = 0; i < kCount; ++i) {
        s.If(Button(i), [=](Script& a) {
            a.Exec(Call(V("_root.gCT"), "unregisterFromRoot", {Button(i)}));
            a.Exec(Call(Button(i), "removeMovieClip"));
            a.Set(State(), "button" + std::to_string(i), U());
        });
    }
    for (const char* key : {"items", "handler"}) s.Set(State(), key, U());
    for (const char* key : {"requested", "ready", "closing"}) s.Set(State(), key, B(false));
}

inline void Entry(Script& s) {
    const auto button = Member(Stage(), "revengeHelloWorldButton");
    Expr loaded = Binary(Not(Member(State(), "requested")),
                         Equal(V("_root.gFM.m_nInputs"), I(6)), 0x10);
    for (const char* name : {"stats_btn", "records_btn", "eatrax_btn",
                             "settings_btn", "extras_btn", "profile_btn"})
        loaded = Binary(loaded, Member(Member(Stage(), name), "m_isLoaded"), 0x10);
    s.If(loaded, [&](Script& a) {
        a.If(Not(button), [&](Script& b) {
            Init(b, Stage(), false, "Hello World", 382);
            b.Exec(Call(Stage(), "attachMovie", {S("MenuButton"), S("revengeHelloWorldButton"), I(1500),
                                                Member(Stage(), "revengeInit")}));
        });
        a.If(Member(button, "m_isLoaded"), [&](Script& b) {
            b.Exec(Call(Focus(), "addItemAtIndex", {button, V("_root.gFM.m_nInputs")}));
            const auto open = Function([](Script& c) {
                Sound(c, "Select");
                c.Set(State(), "requested", B(true));
            });
            for (const char* key : {"MENUPAGEFORWARD", "MENUPAGEFORWARD2"})
                b.Exec(Call(button, "setOnInput", {Input(key), open}));
            b.Exec(Call(button, "show"));
        });
    });
}

inline void Activate(Script& s) {
    s.Set(State(), "items", V("_root.gFM.m_arrItems"));
    s.Set(State(), "count", V("_root.gFM.m_nInputs"));
    s.Set(State(), "selected", V("_root.gFM.m_selectedItemIdx"));
    s.Set(State(), "handler", V("_root.gEH.m_LocalEventHandler"));
    s.Exec(Call(Member(Member(State(), "items"), Member(State(), "selected")), "setSelected", {B(false)}));
    s.Set(State(), "i", I(0));
    const auto index = Member(State(), "i");
    const auto item = Member(Member(State(), "items"), index);
    s.While(Less(index, Member(State(), "count")), [=](Script& a) {
        a.Set(item, "revengeHelloVisible", Member(item, "_visible"));
        a.Set(item, "_visible", B(false));
        a.Set(State(), "i", Add(index, I(1)));
    });
    s.Set(Focus(), "m_arrItems", New("Array"));
    s.Set(Focus(), "m_nInputs", I(0));
    s.Set(Focus(), "m_selectedItemIdx", I(0));
    for (int i = 0; i < kCount; ++i) {
        s.Exec(Call(Focus(), "addItemAtIndex", {Button(i), I(i)}));
        for (const char* key : {"MENUPAGEFORWARD", "MENUPAGEFORWARD2"})
            s.Exec(Call(Button(i), "setOnInput", {Input(key), Change(i, 0)}));
        s.Exec(Call(Button(i), "setOnInput", {Input("RIGHT"), Change(i, 1)}));
        s.Exec(Call(Button(i), "setOnInput", {Input("LEFT"), Change(i, -1)}));
        s.Exec(Call(Button(i), "show"));
    }
    s.Set(V("_root.gEH"), "m_LocalEventHandler", Function([](Script& a) {
        const auto key = Variable("keyCode");
        const auto back = Binary(Binary(Equal(key, Input("MENUPAGEBACK")),
            Equal(key, Input("MENUPAGEBACK2")), 0x11), Equal(key, Input("START")), 0x11);
        a.If(back, [](Script& b) { Sound(b, "Back"); b.Set(State(), "closing", B(true)); });
        a.If(Not(back), [=](Script& b) {
            b.If(Binary(Equal(key, Input("UP")), Equal(key, Input("DOWN")), 0x11),
                 [](Script& c) { Sound(c, "VertMove"); });
            b.Exec(Call(Focus(), "handleDefaultInputs", {key}));
        });
    }, {"keyCode", "controllerId"}));
    s.Exec(Call(State(), "refresh"));
    s.Exec(Call(V("_root.gStdTitle.screen"), "setText", {S("Hello World"), S("[Gameplay options]")}));
    s.Exec(Call(Focus(), "selectItemByIdx", {I(0)}));
    s.Set(State(), "ready", B(true));
}

inline Script Frame() {
    Script s;
    s.If(Not(State()), [](Script& a) {
        a.Set(Root(), "revengeHello", New("Object"));
        for (int i = 0; i < kCount; ++i) a.Set(State(), "option" + std::to_string(i), B(false));
        a.Set(State(), "refresh", Function([](Script& b) { Refresh(b); }));
    });
    s.If(Not(Equal(Member(State(), "screen"), Stage())), [](Script& a) {
        Close(a, false);
        a.Set(State(), "screen", Stage());
    });
    Entry(s);
    s.If(Member(State(), "closing"), [](Script& a) { Close(a, true); });
    s.If(Member(State(), "requested"), [](Script& a) {
        a.If(Not(Button(0)), [](Script& b) {
            for (int i = 0; i < kCount; ++i) {
                Init(b, State(), false, "", 142 + i * 40);
                const auto name = "revengeHello" + std::to_string(i);
                b.Exec(Call(Stage(), "attachMovie", {S("MenuButton"), S(name),
                            I(1600 + i), Member(State(), "revengeInit")}));
                b.Set(State(), "button" + std::to_string(i), Member(Stage(), name));
            }
        });
        Expr loaded = Not(Member(State(), "ready"));
        for (int i = 0; i < kCount; ++i) loaded = Binary(loaded, Member(Button(i), "m_isLoaded"), 0x10);
        a.If(loaded, [](Script& b) { Activate(b); });
    });
    return s;
}

inline Script Values(uint32_t mask) {
    Script s;
    s.If(State(), [=](Script& a) {
        for (int i = 0; i < kCount; ++i)
            a.Set(State(), "option" + std::to_string(i), B((mask & (1u << i)) != 0));
        a.If(Member(State(), "ready"), [](Script& b) { b.Exec(Call(State(), "refresh")); });
    });
    return s;
}

inline Script Leave() {
    Script s;
    s.If(State(), [](Script& a) { Close(a, false); a.Set(State(), "screen", U()); });
    return s;
}
}  // namespace game::hello
