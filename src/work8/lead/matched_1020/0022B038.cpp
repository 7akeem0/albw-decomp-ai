#include "../../tmpl17/h3/matched/mgr.h"
struct Timer {
    u32 cur, max;
    bool step() { if (cur < max) { cur++; return true; } return false; }
};
struct Foo;
extern "C" void func_00229E24(Foo*);
struct Foo {
    virtual void v0();
    u8 pad4[0x8fc - 4];
    StateMgr<Foo> sm;
    u8 pad_[0xa70 - 0x8fc - sizeof(StateMgr<Foo>)];
    Timer timer;
    u8 pad2_[0xcb4 - 0xa78];
    s32 life;
    void update();
};
void Foo::update() {
    func_00229E24(this);
    if (life > 0) {
        if (timer.step()) return;
        sm.changeState(6);
    } else {
        sm.changeState(7);
    }
}
template struct StateMgr<Foo>;
