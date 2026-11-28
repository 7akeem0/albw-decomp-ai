#include "../../weak2tmpl/units/sm.h"
struct Own_006640EC;

// 002EA76C  from work7/ds3/func_002EA76C_nw.cpp
namespace k1 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Control2317 { u16 current, max; u32 pad4, param; };

struct Flag16 {
    u16 v;
    Flag16(){}
    Flag16(u16 n):v(n){}
    void reset(u16 mask){*this = Flag16((u16)(v & ~mask));}
    void set(u16 mask){*this = Flag16((u16)(v | mask));}
};

struct Vec3 { f32 x,y,z; void setZero(){ for(s32 i=0;i<3;++i)(&x)[i]=0.f; } };

struct Flag32 {
    u32 v;
    void change(u32 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    void set(u32 mask) { change(mask, true); }
    void reset(u32 mask) { change(mask, false); }
};

extern "C" void func_0068C794(f32*, f32, f32, f32, f32);
extern "C" void func_002EC1B8(void*, int);

struct Pair { u32 cur, max; };
void func_002EA76C(char* self) {
    func_0068C794((f32*)(self + 0xd4c), 4.0f, 0.1f, 0.0f, 0.1f);
    func_002EC1B8(self, 1);
    Pair p = *(Pair*)(self + 0xb0c);
    if (p.cur < p.max) {
        *(u32*)(self + 0xb0c) = p.cur + 1;
    } else {
        ((StateMgr<Own_006640EC>*)(self + 0x8c8))->changeState(*(u8*)(self + 0xd48) == 2 ? 0x11 : 0xe);
    }
}
}

// 002EB5A8  from work8/opus8/002EB5A8.c
namespace k2 {
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Actor { char pad[0x3d0]; Vec3 pos; char pad3dc[0x511 - 0x3dc]; u8 b511; char pad512[0x8c8 - 0x512]; char m8c8[0xd4c - 0x8c8]; f32 md4c; } Actor;
Actor* func_002F5CD4(Actor* a, s32 n);
void func_002EC1B8(Actor* a, s32 n);
void func_004FABDC(Actor* a, s32 b, s32 c, s32 d);
f32 func_00556764(Actor* a);
s32 func_0058A8F0(Actor* a);
s32 func_0058AB74(Actor* a);


static f32 lerp(f32 a, f32 b, f32 t) { return a + (b - a) * t; }
static f32 lerp2(f32 a, f32 b, f32 t) { return (b - a) * t + a; }
static f32 lerp3(f32 a, f32 b, f32 t) { return a + t * (b - a); }
void func_002EB5A8(Actor* a)
{
    Actor* o = func_002F5CD4(a, 0);
    func_002EC1B8(a, 1);
    if (o != 0) {
        f32 r = 4.0f;
        f32 dx = a->pos.x - o->pos.x;
        f32 dz = a->pos.z - o->pos.z;
        f32 d = dx * dx + dz * dz;
        if (!(r <= d) && o->b511 == 0) {
            a->md4c = lerp(r, 2.0f, func_00556764(o));
            ((StateMgr<Own_006640EC>*)(a->m8c8))->changeState(0x10);
            return;
        }
    }
    {
        s32 k = func_0058AB74(a);
        if ((k == 0x1b || k == 0x1c || k == 0x1d) && func_0058A8F0(a)) func_004FABDC(a, 0x18, -1, 0);
    }
}
}

// 002EB8F4  from work8/opus5/002EB8F4.cpp
namespace k3 {
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

struct Obj {
    u8 pad[0x10000];
};

extern "C" void func_0068C794(float*, float, float, float, float);
extern "C" void func_002EC1B8(void*, s32);
extern "C" u32 func_0058AB74(void*);
extern "C" u32 func_0058ACC8(void*, float);
extern "C" void func_0036C09C(void*, s32);
extern "C" u32 func_0058A8F0(void*);
extern "C" float func_0058AA40(void*);

extern "C" void* func_002F5CD4(void*, s32);
extern "C" void func_00360AD0(void*);

extern "C" void func_002EB8F4(Obj* self) {
    func_0068C794((float*)((u8*)self + 0xd4c), 4.0f, 0.1f, 0.0f, 0.1f);
    func_002EC1B8(self, 1);
    bool f110 = false;
    bool f80 = false;
    if (func_0058AB74(self) == 0x1e) {
        if (func_0058ACC8(self, 30.0f)) {
            func_0036C09C((u8*)self + 0x964, 2);
        }
        if (func_0058ACC8(self, 80.0f)) {
            f80 = true;
        } else if (func_0058ACC8(self, 110.0f)) {
            f110 = true;
        }
        bool doChange;
        if (func_0058A8F0(self) == 0) {
            float v = func_0058AA40(self);
            doChange = v > 125.0f;
        } else {
            doChange = true;
        }
        if (doChange) ((StateMgr<Own_006640EC>*)((u8*)self + 0x8c8))->changeState(0x12);
        if (f110) {
            void* p = func_002F5CD4(self, 0);
            if (p) func_00360AD0(p);
        }
        if (f80) {
            void* p = func_002F5CD4(self, 1);
            if (p) func_00360AD0(p);
        }
    }
}
}

// 002F5CBC  from work8/audit_reloc/fix/src/002F5CBC.cpp
namespace k4 {
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S_2F5CBC { char pad8C8[0x8C8]; char m; };

void f_2F5CBC(S_2F5CBC* p) { ((StateMgr<Own_006640EC>*)(&p->m))->changeState(34); }
}

// 002F653C  from work8/lead/matched_1020/002F653C_replace_q17h2.cpp
namespace k5 {
extern "C" int func_0058AB74(void*);
extern "C" int func_0058A8F0(void*);
extern "C" void func_004FC07C(void*, int, int, int);
struct Owner0;
struct Pair { u32 cur, max; };
bool step(Pair*q){Pair p = *q;if(p.cur < p.max){q->cur=p.cur+1;return true;}return false;}
void func_002F653C(char*self){if(step((Pair*)(self+0xb0c))){if(func_0058AB74(self)==0x25&&func_0058A8F0(self)!=0)func_004FC07C(self,0x24,-1,0);}else ((StateMgr<Own_006640EC>*)(self+0x8c8))->changeState(0x20);}
}
