#include "../../H2/range.h"
extern "C" void func_0057EAC0(void*);
extern "C" void func_00539418(void*, s32, void*);
struct Arg { u8 pad0[4]; s32 m4; };
struct Vec4f { f32 x, y, z, w; };
struct Obj {
    u8 pad0[0x1e4];
    f32 m1e4;
    u8 pad1[0x1ec - 0x1e8];
    void f(const Arg* a);
};
void Obj::f(const Arg* a) {
    s32 v = a->m4;
    func_0057EAC0((char*)this + 0x1ec);
    f32 k = m1e4 * 2.0f;
    f32 lim = 1.0f;
    f32 c = lim;
    if (k < lim) c = k;
    Vec4f col;
    col.x = 0.0f;
    col.y = 0.0f;
    col.z = 0.0f;
    col.w = c;
    func_00539418(this, v, &col);
}
