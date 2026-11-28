#include "../../tmpl17/h2/matched/sm.h"
typedef float f32;
struct Obj;
void func_0010A464(void*);
u32 func_00150A84(Obj*, const SafeStr_vt006F5980&, void*);
void func_0025B838(void*, f32, s32);
void func_0025B84C(void*);
void func_001891A0(Obj*);
s32 func_00187C38(Obj*);
s32 func_00521064(Obj*);
s32 func_00520EE4(Obj*);
s32 func_00520ED8(Obj*);
struct Owner0;
struct Obj {
    u8 pad[0x3e0]; f32 m3e0; u8 pad3e4[0x4fc - 0x3e4]; StateMgr<Owner0> m4fc;
    void f();
};
void Obj::f() {
    if (func_00187C38(this)) {
        if (func_00521064(this)) m3e0 = -0.0125f;
        if (func_00520EE4(this)) {
            m4fc.changeState(8);
        } else if (func_00520ED8(this)) {
            u8 buf[0x60];
            func_0010A464(buf);
            func_00150A84(this, SafeStr_vt006F5980("SE_OBJ_FALL_WATER_FLAT"), buf);
            func_0025B838(buf, 0.5f, 0);
            func_001891A0(this);
            func_0025B84C(buf);
        }
    }
}
template struct StateMgr<Owner0>;
