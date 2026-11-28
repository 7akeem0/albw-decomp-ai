#include "../../weak2tmpl/units/sm.h"
struct Own_0066F174;

// 00484F7C  from work7/ds5/func_00484F7C.cpp
namespace k1 {
// 0x484F7C
extern "C" int func_00522828(void*, int);
extern "C" void func_004B964C(void*);

extern void* data_0070B850;
struct Cls {
    char pad1[0x10];
    int m10;
    char* m14;
    void f();
};
void Cls::f() {
    if (func_00522828(data_0070B850, m10) != 0 ||
        (*(unsigned short*)(m14 + 0x16) & 4) != 0) {
        func_004B964C(this);
        ((StateMgr<Own_0066F174>*)((char*)this + 0x74))->changeState(2);
    }
}
}

// 00485058  from work7/gpt19/func_00485058_nw.cpp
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

struct S{char pad[0x74];u32 state;char gap[0x20];u16 count;};
void f_00485058(S*p){if(++p->count>=180)((StateMgr<Own_0066F174>*)(&p->state))->changeState(1);}
}
