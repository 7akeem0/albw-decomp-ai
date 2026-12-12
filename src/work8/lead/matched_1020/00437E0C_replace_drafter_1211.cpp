#include "../../consult_w4/tools4/astra/round7/animation_slot.h"

struct CloseElement_0028BE38 {
    unsigned char storage[0x70];
    CloseElement_0028BE38(LayoutRenderer*, const SafeText_006F5980&);
};
struct ControllerBase_0014D0F4 {
    virtual void slot00();
    unsigned char fields[0x130 - 4];
    ControllerBase_0014D0F4();
};
struct CloseController_006F2524;
typedef void (CloseController_006F2524::*CloseAction)();
__align(8) extern const CloseAction ro_006A54F0;
struct DelegateBase {
    virtual void invoke() = 0;
    CloseController_006F2524* owner;
    CloseAction action;
    DelegateBase(CloseController_006F2524* o, const CloseAction& a) : owner(o), action(a) {}
};
struct CloseCallback_006F7BDC : DelegateBase {
    virtual void invoke();
    CloseCallback_006F7BDC(CloseController_006F2524* o, CloseAction a) : DelegateBase(o, a) {}
};
struct CloseController_006F2524 : ControllerBase_0014D0F4 {
    virtual void slot00();
    int index, state;
    CloseCallback_006F7BDC callback;
    unsigned field148, field14c;

    CloseController_006F2524()
        : index(-1), state(0), callback(this, ro_006A54F0), field148(0), field14c(0) {}
};
extern const SafeText_006F5980 data_00713608;

struct ClosePanel_006F0FB0 : LayoutPanel {
    CloseElement_0028BE38* close;
    CloseController_006F2524* controller;
    bool active;
    ClosePanel_006F0FB0();
};

struct NoThrowTag { unsigned char : 8; };
void* operator new(unsigned, NoThrowTag) throw();

inline void initTrack(LayoutTrack& t, LayoutRenderer* r, short slot, short mode) {
    t.renderer = r;
    t.slot = slot;
    t.mode = mode;
}

ClosePanel_006F0FB0::ClosePanel_006F0FB0()
    : LayoutPanel(3), close(0), controller(0), active(false) {
    LayoutRenderer* layout = loadLayout(data_00713608);
    layout->func_0016773C(1);

    registerAnimation(layout, 0, SafeText_006F5980("InOut"));

    initTrack(first, layout, 0, 0);
    initTrack(second, layout, 0, 2);

    NoThrowTag tag;
    close = new (tag) CloseElement_0028BE38(layout, SafeText_006F5980("L_Close_00"));
    controller = new (tag) CloseController_006F2524();
    flags.set(0x40);
    layer = 0x44;
}
