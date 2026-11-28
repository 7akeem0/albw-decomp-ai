#include "../../tmpl17/h2/matched/sm.h"
typedef unsigned short u16;
typedef float f32;
extern u32 ro_00693090;
extern "C" u32 func_00588BE4(void*);
extern "C" u32 func_002ACC68(void*);
struct Owner0;
struct Obj {
    u8 pad0[0x2e]; u16 m2e; u8 pad30[0x2d7 - 0x30]; u8 m2d7;
    u8 pad2d8[0x3d0 - 0x2d8]; u8 m3d0[4]; f32 m3d4;
    u8 pad3d8[0x4cc - 0x3d8]; u8 m4cc; u8 m4cd;
    u8 pad4ce[0x504 - 0x4ce]; StateMgr<Owner0> sm;
};
void func_00334F28(Obj* self) {
  self->m4cd = 1;
  self->m4cc = 1;
  if (func_00588BE4(self) == ro_00693090) {
    if (func_002ACC68(self->m3d0) == 0) {
      if (self->m3d4 > 0.0f) { self->sm.changeState(0); return; }
    }
  }
  if ((s32)self->sm.count.v > 0x76) {
    if (self->m2e == 1) { self->m2d7 = 1; return; }
    self->sm.changeState(4);
  }
}
template struct StateMgr<Owner0>;
