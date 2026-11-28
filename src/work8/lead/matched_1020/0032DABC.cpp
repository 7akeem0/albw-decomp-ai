#include "../../tmpl17/h2/matched/sm.h"
typedef float f32;

struct Vec3 {
    f32 x, y, z;
};
struct Obj32DABC {
    u8 p0[0x3dc];
    Vec3 m3dc;
    u8 p1[0xba8 - 0x3e8];
    StateMgr<Obj32DABC> state;
    u8 p2[0xc60 - 0xbcc];
    s32 mc60;
};
struct Data70A638 {
    u32 m0;
    void* m4;
};
extern Data70A638 data_0070A638;
extern "C" Vec3* func_00520FC0();
extern "C" void func_0014FB58(Obj32DABC* self, Vec3* p, f32 rate, void* d);

extern "C" void func_0032DABC(Obj32DABC* self) {
    Vec3* p = func_00520FC0();
    const f32 rate = 0.1f;
    func_0014FB58(self, p, rate, data_0070A638.m4);
    self->m3dc.x = 0.0f;
    self->m3dc.y = 0.0f;
    self->m3dc.z = 0.0f;
    s32 c = self->mc60 - 1;
    self->mc60 = c;
    if (c == 0) self->state.changeState(6);
}
template struct StateMgr<Obj32DABC>;
