#include "../../weak2tmpl/units/sm.h"
struct Own_0066CC58;

// 00448354  from work7/ds5/func_00448354.cpp
namespace k1 {
// 0x448354

struct Elem { char pad[0x35]; unsigned char m35; };
struct Sub { char pad[8]; int m8; char* mC; };
struct Cls {
    char pad1[0x1c];
    Sub* m1C;
    char pad2[0xca - 0x20];
    short mCA;
    char pad3[0x158 - 0xcc];
    void* m158;
    char pad4[0x295 - 0x15c];
    unsigned char m295;
    void f();
};
void Cls::f() {
    short idx = mCA;
    Sub* c = m1C;
    if (idx < 0) {
        ((StateMgr<Own_0066CC58>*)((char*)this + 0x158))->changeState(0);
    } else {
        Elem* e = (unsigned)c->m8 > (unsigned)idx
                      ? (Elem*)(c->mC + idx * 0x38)
                      : (Elem*)c->mC;
        if (e->m35 == 0) ((StateMgr<Own_0066CC58>*)((char*)this + 0x158))->changeState(0);
    }
    m295 = 1;
}
}

// 00448850  from work7/gpt19/func_00448850.cpp
namespace k2 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
struct Vec2 {f32 x,y;};
struct Vec3 { f32 x,y,z; };
struct Pair32 {u32 a,b;};
struct RangeNode19 {RangeNode19* prev;RangeNode19* next;};
struct CountedList19 {u32 count;RangeNode19 root;};
struct CriticalSection19 {u32 words[3];};
struct Flag32 { u32 v; void change(u32 m,bool on){if(on)v|=m;else v&=~m;} void set(u32 m){change(m,true);} void reset(u32 m){change(m,false);} };
struct Flag16 {u16 v;Flag16(){} Flag16(u16 x):v(x){} void reset(u16 bits){*this=Flag16(v&~bits);} void set(u16 bits){*this=Flag16(v|bits);}};
struct Ctrl231 {s16 kind,index;u32 frame;void* owner;void init(void*,s16,s16);};

struct S {u8 pad[0x158];u32 state;};
extern void* data_007142C8;
extern "C" bool func_0058DC54(void*);

extern "C" void f_00448850(S* s){if(func_0058DC54(data_007142C8))((StateMgr<Own_0066CC58>*)(&s->state))->changeState(12);}
}

// 0044BB74  from work7/ds5/func_0044BB74_nw.cpp
namespace k3 {
// 0x44BB74

struct Cls { char pad[0x285]; unsigned char m285; void f(); };
void Cls::f() {
    if (!m285) return;
    ((StateMgr<Own_0066CC58>*)((char*)this + 0x158))->changeState(0xb);
}
}
