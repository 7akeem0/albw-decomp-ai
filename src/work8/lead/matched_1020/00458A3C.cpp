#include "../../deficit_t1/include/safe_string.h"

struct Pane;
struct Layout {
    Pane* func_005229AC(const Name_006F5980&);
    void func_00167E04(Pane*, bool visible);
};
struct Track {
    char bytes[0x30];
    bool func_00532C78() const;
};
struct State { void func_0066D544(int); };
struct Panel {
    char pad[0x1c];
    Layout* layout;
};
struct PanelSlots {
    Panel* panels[3];
    Panel* const& at(unsigned index) const {
        return index < 3 ? panels[index] : panels[0];
    }
};
struct FileMenu {
    char pad0[0x1c];
    Layout* layout;
    char pad20[0xf8 - 0x20];
    Track first, second;
    char pad158[0x17c - 0x158];
    State state;
    char pad17d[0x1e4 - 0x17d];
    PanelSlots slots;
    char pad1f0[0x214 - 0x1f0];
    unsigned index;
    void func_00458A3C();
};

void FileMenu::func_00458A3C() {
    if (first.func_00532C78() || second.func_00532C78()) return;
    Pane* pane = slots.at(index)->layout->func_005229AC("L_FileStateOne_00");
    layout->func_00167E04(pane, true);
    state.func_0066D544(6);
}

