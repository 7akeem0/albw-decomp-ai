#include "../../typed2/p7/matched/include/widget_state_mgr.h"
struct ItemPanel;
struct ItemSlot { char pad[0x3c]; signed char status; };
struct Manager;
extern Manager* data_0070B800;
void func_0012E794(void*);
void func_001B6D8C(ItemPanel*);
void func_00533078(void*, const SafeStr_vt006F5980&, int);
extern const char ro_006A54D4[];
struct ItemPanel {
    char pad[0xcc];
    WidgetStateMgr<ItemPanel> state, visibility;
    char pad114[0x1f4 - 0x114];
    ItemSlot* first;
    ItemSlot* second;
    void func_0047B4C0();
};
void ItemPanel::func_0047B4C0() {
    if (state.current == 2) {
        visibility.changeState(11);
    } else if (static_cast<unsigned>(first->status - 1) < 5 ||
               static_cast<unsigned>(second->status - 1) < 5) {
        visibility.changeState(11);
        state.changeState(2);
    }
    if (state.current == 3) {
        state.changeState(0);
    } else if (state.current == 1 && visibility.current == 0) {
        state.changeState(0);
        func_00533078(this, SafeStr_vt006F5980(ro_006A54D4), 0);
    }
    func_0012E794(data_0070B800);
    func_001B6D8C(this);
}
template struct WidgetStateMgr<ItemPanel>;




