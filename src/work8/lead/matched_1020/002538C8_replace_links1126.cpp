#include "../../tmpl17/h2/matched/sm.h"
typedef float f32;
struct Owner0;
struct Obj {
    u8 pad0[0x3d4]; f32 m3d4;
    u8 pad1[0x420 - 0x3d8]; StateMgr<Owner0> sm;
    u8 pad2[0x4b4 - 0x420 - sizeof(StateMgr<Owner0>)]; f32 m4b4;
};
inline void approach(f32& v, f32 t, f32 r) { v += (t - v) * r; }
void func_002538C8(Obj* self) {
    approach(self->m4b4, 0.8f, 0.1f);
    self->m3d4 -= 0.2f;
    if ((s32)self->sm.count.v > 0x14) self->sm.changeState(7);
}
template struct StateMgr<Owner0>;
