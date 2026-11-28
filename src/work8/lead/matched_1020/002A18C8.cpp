#include "../../gnuA/q1b_open/matched/hdr.h"
struct Vec3 { float x, y, z; };
struct Flag32 {
    u32 v;
    void change(u32 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    void set(u32 mask) { change(mask, true); }
    void reset(u32 mask) { change(mask, false); }
};
struct A2A1 {
    char pad0[8];
    Vec3 src;
    char pad14[0x2c - 0x14];
    u16 u2c;
    char pad2e[0x3d0 - 0x2e];
    Vec3 pos;
    char pad3dc[0x3e8 - 0x3dc];
    u32 m3e8;
    char pad3ec[0x59c - 0x3ec];
    Flag32 m59c;
    char pad5a0[0x910 - 0x5a0];
    Timer timer;
    char pad91c[0x938 - 0x91c];
    StateMgr<A2A1> sm;
};
struct Holder;
extern "C" bool func_00556E64(Holder*);
extern "C" void func_0014FD6C(void*, float*, u32);
extern Holder* data_0070FB60;
void func_002A1754(A2A1* self)
{
    if (self->u2c != 1) {
        float v[3];
        v[0] = 0.0f;
        v[1] = 0.5f;
        v[2] = 0.0f;
        func_0014FD6C(self, v, self->m3e8);
        self->sm.changeState(0);
    } else {
        self->m59c.set(0x1000);
    }
}

void func_002A18C8(A2A1* self)
{
    Vec3* p = &self->pos;
    p->x = self->src.x;
    p->y = self->src.y;
    p->z = self->src.z;
    Holder* holder = data_0070FB60;
    if (holder && !func_00556E64(holder)) {
        if (self->timer.finished())
            self->sm.changeState(1);
    }
}
