#include "../../weak2tmpl/units/sm.h"
struct Own_0066E07C;

// 0046CD30  from work8/audit_reloc/fix/src/0046CD30.cpp
namespace k1 {
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S_46CD30 { char pad74[0x74]; char m; };

void f_46CD30(S_46CD30* p) { ((StateMgr<Own_0066E07C>*)(&p->m))->changeState(1); }
}

// 0046CD44  from work7/ds5/func_0046CD44.cpp
namespace k2 {
// 0x46CD44
extern "C" int func_0034BB9C(void*);

extern void* data_007142C8;
struct Cls {
    char pad1[0xb4];
    void* mB4;
    void* mB8;
    void f();
};
void Cls::f() {
    int a = func_0034BB9C(mB4);
    int b = func_0034BB9C(mB8);
    if (a & b) ((StateMgr<Own_0066E07C>*)((char*)this + 0x74))->changeState(4);
    int v = (int)*(float*)((char*)mB8 + 0x48);
    *(int*)((char*)data_007142C8 + 0x338) = v;
}
}

// 0046CDE8  from work7/gpt27/func_0046CDE8_nw.cpp
namespace k3 {
typedef unsigned char u8; typedef signed char s8;
typedef unsigned short u16; typedef signed short s16;
typedef unsigned int u32; typedef signed int s32;
typedef unsigned long long u64; typedef signed long long s64;
typedef float f32;
struct Vec2 { f32 x,y; };
struct Vec3 { f32 x,y,z; };
struct Pair { u32 a,b; };
struct BitFlag32 {u32 v; void change(u32 mask,bool on){if(on)v|=mask;else v&=~mask;} void set(u32 m){change(m,true);} void reset(u32 m){change(m,false);} };
struct BitFlag16 {u16 v; BitFlag16(){} BitFlag16(u16 x):v(x){} void reset(u16 m){*this=BitFlag16(v & ~m);} void set(u16 m){*this=BitFlag16(v | m);} };
// Controller near 0x2317C0: signed kind/index, frame, owner pointer.
struct Ctrl231 {s16 kind,index;u32 frame;void* owner;void init(void*,s16,s16);};
struct Parameter413 {u8 pad[0x20];u16 flags;u8 pad22[6];f32 value28,value2c,value30,value34,value38;};
struct Node412Shared {Node412Shared* next;};
struct Queue412Shared {u8 pad[0x16c];Node412Shared* head;Node412Shared* tail;u32 count;};
// Worker-27 list and lock views, verified by 0x4155F0/0x41568C.
struct Link27 {Link27*prev,*next;};
struct List27 {s32 count;Link27 root;};
struct Mutex27 {u32 words[3];};
struct Obj415Shared {u8 pad[0x1b8];u32 a,b,c;Mutex27 mutex;List27 queue;u8 pad1dc[0x1f4-0x1dc];u8 active;u8 pad1f5[2];u8 notified;};
// Intrusive next/previous node view, confirmed by the 0x417E80 iteration.
struct Node417Shared {Node417Shared*next,*prev;};
struct List417Shared {u32 a,b;Node417Shared root;};
struct Value414Shared {u8 pad[0x20];u16 flags;u8 gap[2];f32 value;};
struct Virtual20Shared {
 virtual void v0();virtual void v1();virtual void v2();virtual void v3();
 virtual void v4();virtual void v5();virtual void v6();virtual void v7();
 virtual void v8();virtual void v9();virtual void v10();virtual void v11();
 virtual void v12();virtual void v13();virtual void v14();virtual void v15();
 virtual void v16();virtual void v17();virtual void v18();virtual void v19();
};

struct Obj{u8 pad[116];u32 state;u8 pad2[32];Ctrl231 ctrl;};extern s32 func_00532BA0(void*);
void func_0046CDE8(Obj*p){if(func_00532BA0(&p->ctrl)!=0)((StateMgr<Own_0066E07C>*)(&p->state))->changeState(5);}
}

// 0046CE4C  from work7/ds5/func_0046CE4C.cpp
namespace k4 {
// 0x46CE4C
extern "C" int func_0034BB9C(void*);
extern "C" int func_0058DCB8(void*);

extern void* data_007142C8;
struct Cls {
    char pad[0x74];
    char x74[0x40];
    void* m0b4;
    void f();
};
void Cls::f() {
    if (func_0034BB9C(m0b4) == 0) return;
    void* g = data_007142C8;
    if (func_0058DCB8(g) == 0) return;
    ((StateMgr<Own_0066E07C>*)((char*)this + 0x74))->changeState(2);
}
}

// 0046CE8C  from work7/gpt27/func_0046CE8C_nw.cpp
namespace k5 {
typedef unsigned char u8; typedef signed char s8;
typedef unsigned short u16; typedef signed short s16;
typedef unsigned int u32; typedef signed int s32;
typedef unsigned long long u64; typedef signed long long s64;
typedef float f32;
struct Vec2 { f32 x,y; };
struct Vec3 { f32 x,y,z; };
struct Pair { u32 a,b; };
struct BitFlag32 {u32 v; void change(u32 mask,bool on){if(on)v|=mask;else v&=~mask;} void set(u32 m){change(m,true);} void reset(u32 m){change(m,false);} };
struct BitFlag16 {u16 v; BitFlag16(){} BitFlag16(u16 x):v(x){} void reset(u16 m){*this=BitFlag16(v & ~m);} void set(u16 m){*this=BitFlag16(v | m);} };
// Controller near 0x2317C0: signed kind/index, frame, owner pointer.
struct Ctrl231 {s16 kind,index;u32 frame;void* owner;void init(void*,s16,s16);};
struct Parameter413 {u8 pad[0x20];u16 flags;u8 pad22[6];f32 value28,value2c,value30,value34,value38;};
struct Node412Shared {Node412Shared* next;};
struct Queue412Shared {u8 pad[0x16c];Node412Shared* head;Node412Shared* tail;u32 count;};
// Worker-27 list and lock views, verified by 0x4155F0/0x41568C.
struct Link27 {Link27*prev,*next;};
struct List27 {s32 count;Link27 root;};
struct Mutex27 {u32 words[3];};
struct Obj415Shared {u8 pad[0x1b8];u32 a,b,c;Mutex27 mutex;List27 queue;u8 pad1dc[0x1f4-0x1dc];u8 active;u8 pad1f5[2];u8 notified;};
// Intrusive next/previous node view, confirmed by the 0x417E80 iteration.
struct Node417Shared {Node417Shared*next,*prev;};
struct List417Shared {u32 a,b;Node417Shared root;};
struct Value414Shared {u8 pad[0x20];u16 flags;u8 gap[2];f32 value;};
struct Virtual20Shared {
 virtual void v0();virtual void v1();virtual void v2();virtual void v3();
 virtual void v4();virtual void v5();virtual void v6();virtual void v7();
 virtual void v8();virtual void v9();virtual void v10();virtual void v11();
 virtual void v12();virtual void v13();virtual void v14();virtual void v15();
 virtual void v16();virtual void v17();virtual void v18();virtual void v19();
};

struct Obj{u8 pad[116];u32 state;u8 pad2[32];Ctrl231 ctrl;};extern s32 func_00532BA0(void*);
void func_0046CE8C(Obj*p){if(func_00532BA0(&p->ctrl)!=0)((StateMgr<Own_0066E07C>*)(&p->state))->changeState(3);}
}
