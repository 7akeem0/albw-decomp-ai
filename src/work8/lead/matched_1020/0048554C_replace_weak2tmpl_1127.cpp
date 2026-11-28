#include "../../weak2tmpl/units/sm.h"
struct Own_0066F2B8;

// 0048554C  from work7/gpt19/func_0048554C_nw.cpp
namespace k1 {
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

struct S{char pad[116];Ctrl231 ctrl;char gap[12];u32 state;};extern u32 func_00532C78(Ctrl231*);
void f_0048554C(S*p){if(!func_00532C78(&p->ctrl))((StateMgr<Own_0066F2B8>*)(&p->state))->changeState(2);}
}

// 004855EC  from work7/ds5/func_004855EC.cpp
namespace k2 {
// 0x4855EC
extern "C" void func_00232468(void*);
extern "C" void func_0016656C(void*, void*);
extern "C" void func_00166C00(void*, int);

extern void* data_0070B850;
struct Cls { void f(); };
void Cls::f() {
    func_00232468(this);
    func_0016656C(data_0070B850, this);
    func_00166C00(data_0070B850, 1);
    ((StateMgr<Own_0066F2B8>*)((char*)this + 0x8c))->changeState(0);
}
}
