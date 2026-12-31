#pragma once

#include "common/graphics_menu.h"
#include "game/apt_menu_script.h"

namespace game::display {
using namespace apt;
inline constexpr int kOpen = 0x7100, kSave = 0x7101, kCancel = 0x7102, kReady = 0x7103;
inline constexpr int kRow = 0x7120;
inline Expr Root() { return V("_root"); }
inline Expr State() { return V("_root.revengeDisplay"); }
inline Expr Stage() { return V("_root.gMainScreen"); }
inline Expr Focus() { return V("_root.gFM"); }
inline Expr Button(int row) { return Member(Stage(), "revengeDisplay" + std::to_string(row)); }
inline Expr Input(const char* name) { return Member(V("_root.INPUTCODE"), name); }
inline void Signal(Script& s, int code) {
    s.Exec(Call(V("_root.MenuScreenManager"), "SelectedOption", {I(code)}));
}
inline void Sound(Script& s, const char* sound) {
    s.Exec(Call(V("_root.MenuSoundManager"), "PlaySound", {Member(V("_root.SfxEnum"), sound)}));
}
inline Expr Callback(int code) {
    return Function([=](Script& s) {
        if (code < kRow || (code - kRow) % 3 != 0) Sound(s, code == kCancel ? "Back" : "Select");
        Signal(s, code);
    });
}
inline void Bind(Script& s, Expr button, const char* key, int code) {
    s.Exec(Call(button, "setOnInput", {Input(key), Callback(code)}));
}
inline void Init(Script& s, Expr holder, bool main, const std::string& label, int y) {
    s.Set(holder, "revengeInit", New("Object"));
    const auto init = Member(holder, "revengeInit");
    s.Set(init, "m_label", S(label));
    s.Set(init, "m_subLabel", S(""));
    s.Set(init, "m_highlighterString", S("highlight_mc"));
    s.Set(init, "m_focusDirs", S("Up/Down"));
    s.Set(init, "m_refFM", S("_root.gFM"));
    s.Set(init, "m_tabIndex", I(-1));
    s.Set(init, "m_initiallySelected", B(false));
    s.Set(init, "m_isDynamic", B(true));
    s.Set(init, "m_bEnabled", B(true));
    s.Set(init, "m_bVisible", B(false));
    s.Set(init, "_x", I(main ? -30 : -70));
    s.Set(init, "_y", I(y));
    s.Set(init, "_xscale", I(main ? 80 : 100));
    s.Set(init, "_yscale", I(main ? 70 : 100));
}

// Patch the instance, rather than FE2TO6PLAYERS: Multiplayer shares that key.
inline Script MainSubtitle() {
    Script s;
    const auto button = V("_root.gMainScreen.btnOnline");
    s.If(Member(button, "m_isLoaded"), [&](Script& a) {
        a.If(Not(Member(button, "revengeSubtitle")), [&](Script& b) {
            b.Set(button, "m_subLabel", S("Adjust Display Settings"));
            b.Set(Member(Member(button, "text_mc"), "subLabel_txt"), "text", S("Adjust Display Settings"));
            b.Set(button, "revengeSubtitle", B(true));
        });
    });
    return s;
}

inline Script PauseEntry() {
    Script s;
    const auto button = V("_root.gMainScreen.revengeDisplayButton");
    s.If(Not(button), [&](Script& a) {
        Init(a, Stage(), false, "DISPLAY SETTINGS", 332);
        a.Exec(Call(Stage(), "attachMovie", {S("MenuButton"), S("revengeDisplayButton"), I(1500),
                                           V("_root.gMainScreen.revengeInit")}));
    });
    s.If(button, [&](Script& a) {
        a.If(Member(button, "m_isLoaded"), [&](Script& b) {
            b.If(Not(Member(button, "revengeInstalled")), [&](Script& c) {
                // Insert after Options. Preserve every original callback and row.
                c.Set(Stage(), "revengeCount", V("_root.gFM.m_nInputs"));
                c.Set(Stage(), "revengeI", V("_root.gFM.m_nInputs"));
                c.Set(Stage(), "revengeSelected", V("_root.gFM.m_selectedItemIdx"));
                const auto index = V("_root.gMainScreen.revengeI");
                const auto items = V("_root.gFM.m_arrItems");
                c.Exec(Call(Focus(), "addItemAtIndex", {button, V("_root.gMainScreen.revengeCount")}));
                c.While(Less(I(2), index), [&](Script& d) {
                    items(d); index(d); Member(items, Add(index, I(-1)))(d); d.Op(0x4F);
                    d.Set(Stage(), "revengeI", Add(index, I(-1)));
                });
                items(c); I(2)(c); button(c); c.Op(0x4F);
                for (int i = 0; i < 2; ++i) {
                    const auto old = Member(items, I(i));
                    c.Set(old, "_y", Add(Member(old, "_y"), I(-40)));
                }
                c.Set(button, "_y", Add(V("_root.gMainScreen.options_btn._y"), I(40)));
                c.Exec(Call(button, "show"));
                Bind(c, button, "MENUPAGEFORWARD", kOpen);
                Bind(c, button, "MENUPAGEFORWARD2", kOpen);
                c.Set(button, "revengeInstalled", B(true));
                c.If(Not(Less(V("_root.gMainScreen.revengeSelected"), I(2))), [&](Script& d) {
                    d.Set(Stage(), "revengeSelected", Add(V("_root.gMainScreen.revengeSelected"), I(1)));
                });
                c.Set(Focus(), "m_selectedItemIdx", V("_root.gMainScreen.revengeSelected"));
                c.Exec(Call(Focus(), "selectItemByIdx", {V("_root.gFM.m_selectedItemIdx")}));
            });
        });
    });
    return s;
}

inline Script Open(bool main) {
    Script s;
    s.Set(Root(), "revengeDisplay", New("Object"));
    s.Set(State(), "ready", B(false));
    for (int i = 0; i < app::graphics::Count + 2; ++i) {
        const std::string label = i < app::graphics::Count ? app::graphics::kLabels[i] :
                                  i == app::graphics::Count ? "SAVE CHANGES" : "CANCEL";
        Init(s, State(), main, label, 136 + i * 43);
        s.Exec(Call(Stage(), "attachMovie", {S(main ? "b4MainMenuButton" : "MenuButton"),
                   S("revengeDisplay" + std::to_string(i)), I(1600 + i), Member(State(), "revengeInit")}));
    }
    return s;
}

inline Script Activate() {
    Script s;
    Expr loaded = B(true);
    for (int i = 0; i < app::graphics::Count + 2; ++i)
        loaded = Binary(loaded, Member(Button(i), "m_isLoaded"), 0x10);
    s.If(loaded, [&](Script& a) {
        a.If(Not(Member(State(), "ready")), [&](Script& b) {
            b.Set(State(), "items", V("_root.gFM.m_arrItems"));
            b.Set(State(), "count", V("_root.gFM.m_nInputs"));
            b.Set(State(), "selected", V("_root.gFM.m_selectedItemIdx"));
            b.Set(State(), "handler", V("_root.gEH.m_LocalEventHandler"));
            const auto old = Member(V("_root.gFM.m_arrItems"), V("_root.gFM.m_selectedItemIdx"));
            b.Exec(Call(old, "setSelected", {B(false)}));
            b.Set(State(), "i", I(0));
            const auto index = Member(State(), "i");
            const auto item = Member(Member(State(), "items"), index);
            b.While(Less(index, Member(State(), "count")), [&](Script& c) {
                c.Set(item, "revengeVisible", Member(item, "_visible"));
                c.Set(item, "_visible", B(false));
                c.Set(State(), "i", Add(index, I(1)));
            });
            // clearAllItems also erases callbacks. Save and swap the array instead.
            b.Set(Focus(), "m_arrItems", New("Array"));
            b.Set(Focus(), "m_nInputs", I(0));
            b.Set(Focus(), "m_selectedItemIdx", I(0));
            for (int i = 0; i < app::graphics::Count + 2; ++i) {
                const auto button = Button(i);
                b.Exec(Call(Focus(), "addItemAtIndex", {button, I(i)}));
                b.Exec(Call(button, "show"));
                const int code = i < app::graphics::Count ? kRow + i * 3 + 2 :
                                 i == app::graphics::Count ? kSave : kCancel;
                Bind(b, button, "MENUPAGEFORWARD", code);
                Bind(b, button, "MENUPAGEFORWARD2", code);
                if (i < app::graphics::Count) {
                    Bind(b, button, "LEFT", kRow + i * 3 + 1);
                    Bind(b, button, "RIGHT", code);
                    b.Exec(Call(button, "setOnFocus", {Callback(kRow + i * 3)}));
                }
            }
            b.Set(V("_root.gEH"), "m_LocalEventHandler", Function([](Script& c) {
                const auto key = Variable("keyCode");
                const auto back = Binary(Binary(Equal(key, Input("MENUPAGEBACK")),
                    Equal(key, Input("MENUPAGEBACK2")), 0x11), Equal(key, Input("START")), 0x11);
                c.If(back, [](Script& d) { Sound(d, "Back"); Signal(d, kCancel); });
                c.If(Not(back), [=](Script& d) {
                    d.If(Binary(Equal(key, Input("UP")), Equal(key, Input("DOWN")), 0x11),
                         [](Script& e) { Sound(e, "VertMove"); });
                    d.Exec(Call(Focus(), "handleDefaultInputs", {key}));
                });
            }, {"keyCode", "controllerId"}));
            b.Exec(Call(V("_root.gStdTitle.screen"), "setText", {S("DISPLAY SETTINGS"), S("Adjust Display Settings")}));
            b.Exec(Call(V("_root.gStdTitle.screen"), "hideOverview"));
            b.Exec(Call(Focus(), "selectItemByIdx", {I(0)}));
            b.Set(State(), "ready", B(true));
            Signal(b, kReady);
        });
    });
    return s;
}

inline Script Refresh(const app::graphics::Page& page, bool main) {
    Script s;
    s.If(Member(State(), "ready"), [&](Script& a) {
        for (int i = 0; i < app::graphics::Count; ++i) {
            const auto button = Button(i);
            const auto value = "< " + page.Value(i) + " >";
            const auto text = main ? std::string(app::graphics::kLabels[i]) :
                                    std::string(app::graphics::kLabels[i]) + "   " + value;
            a.Set(button, "m_label", S(text));
            a.Set(V("_root.gMainScreen.revengeDisplay" + std::to_string(i) + ".text_mc.label_txt"), "text", S(text));
            if (main) {
                a.Set(button, "m_subLabel", S(value));
                a.Set(V("_root.gMainScreen.revengeDisplay" + std::to_string(i) + ".text_mc.subLabel_txt"), "text", S(value));
            }
        }
        a.Exec(Call(V("_root.gStdTitle.screen"), "setText", {S("DISPLAY SETTINGS"), S(page.Hint())}));
    });
    return s;
}

inline Script Close(bool main, bool restore) {
    Script s;
    s.If(State(), [&](Script& a) {
        if (restore) {
            a.If(Member(State(), "ready"), [&](Script& b) {
                b.Exec(Call(V("_root.gMainScreen.highlight_mc"), "cleanUp"));
                b.Set(Focus(), "m_arrItems", Member(State(), "items"));
                b.Set(Focus(), "m_nInputs", Member(State(), "count"));
                b.Set(Focus(), "m_selectedItemIdx", Member(State(), "selected"));
                b.Set(V("_root.gEH"), "m_LocalEventHandler", Member(State(), "handler"));
                b.Set(State(), "i", I(0));
                const auto index = Member(State(), "i");
                const auto item = Member(Member(State(), "items"), index);
                b.While(Less(index, Member(State(), "count")), [&](Script& c) {
                    c.Set(item, "_visible", Member(item, "revengeVisible"));
                    c.Set(State(), "i", Add(index, I(1)));
                });
                b.Exec(Call(Member(Member(State(), "items"), Member(State(), "selected")), "setSelected", {B(true)}));
                if (main) b.Exec(Call(V("_root.gStdTitle.screen"), "showLogo"));
                else b.Exec(Call(V("_root.gStdTitle.screen"), "setText", {S("$PauseTitle"), S("")}));
            });
        }
        for (int i = 0; i < app::graphics::Count + 2; ++i) {
            a.Exec(Call(V("_root.gCT"), "unregisterFromRoot", {Button(i)}));
            a.Exec(Call(Button(i), "removeMovieClip"));
        }
        a.Set(Root(), "revengeDisplay", U());
    });
    return s;
}
}  // namespace game::display
