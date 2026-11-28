#include "../../weak2tmpl/units/sm2.h"
struct Own_0066BFFC;

// 004234F8  from work7/gpt27/func_004234F8_nw.cpp
namespace k1 {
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

struct Obj{u8 pad[56];u32 state;u8 pad2[116];Ctrl231 ctrl;};extern s32 func_00532C78(void*);
void func_004234F8(Obj*p){if(func_00532C78(&p->ctrl)==0)((StateMgr2<Own_0066BFFC>*)(&p->state))->changeState(0);}
}

// 00423684  from work7/gpt27/func_00423684_nw.cpp
namespace k2 {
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

struct Obj{u8 pad[56];u32 state;u8 pad2[116];Ctrl231 ctrl;};extern s32 func_00532C78(void*);
void func_00423684(Obj*p){if(func_00532C78(&p->ctrl)==0)((StateMgr2<Own_0066BFFC>*)(&p->state))->changeState(0);}
}

// 004236AC  from work7/ds5/func_004236AC_nw.cpp
namespace k3 {
// 0x4236AC

struct Inner { char pad[8]; void* m8; char pad2[0x16 - 0xc]; unsigned short m16; };
struct Cls {
    char pad[0x14];
    Inner* m14;
    char pad2[0xe4 - 0x18];
    signed char mE4;
    void f();
};
void Cls::f() {
    if (mE4 == -1) return;
    Inner* p = m14;
    if (!(p->m16 & 8)) return;
    if (p->m8 != 0) return;
    ((StateMgr2<Own_0066BFFC>*)((char*)this + 0x38))->changeState(9);
}
}

// 004236E8  from work7/gpt27/func_004236E8_nw.cpp
namespace k4 {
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

struct Child{u8 pad[22];u16 flags;};struct Obj{u8 pad[20];Child* child;u8 pad2[32];u32 state;};

void func_004236E8(Obj*p){if((p->child->flags&8)==0)((StateMgr2<Own_0066BFFC>*)(&p->state))->changeState(8);}
}

// 0042370C  from work7/gpt27/func_0042370C_nw.cpp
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

struct Obj{u8 pad[56];u32 state;u8 pad2[116];Ctrl231 ctrl;};extern s32 func_00532C78(void*);
void func_0042370C(Obj*p){if(func_00532C78(&p->ctrl)==0)((StateMgr2<Own_0066BFFC>*)(&p->state))->changeState(8);}
}

// 00423DD4  from work7/gpt27/func_00423DD4_nw.cpp
namespace k6 {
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

struct Obj{u8 pad[56];u32 state;u8 pad2[116];Ctrl231 ctrl;};extern s32 func_00532C78(void*);
void func_00423DD4(Obj*p){if(func_00532C78(&p->ctrl)==0)((StateMgr2<Own_0066BFFC>*)(&p->state))->changeState(8);}
}

// 00423E00  from work7/gpt19/func_00423E00_nw.cpp
namespace k7 {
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

struct S {u8 pad[0x38];u32 state;u8 gap[0x74];u8 ctl[4];u8 gap2[0x43];u8 flag;};
extern "C" bool func_00532C78(void*);

extern "C" void f_00423E00(S* s){if(!func_00532C78(s->ctl)){s->flag=1;((StateMgr2<Own_0066BFFC>*)(&s->state))->changeState(0);}}
}

// 00478930  from work8/ds_srv/ds1/func_00478930.c
namespace k8 {
/* auto-converted from Ghidra output */
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7;
typedef unsigned long long undefined8; typedef unsigned char byte; typedef unsigned int uint;
typedef unsigned short ushort; typedef unsigned char uchar; typedef unsigned long ulong;
typedef long long longlong; typedef unsigned long long ulonglong; typedef int int3; typedef unsigned int uint3;
typedef long long int5; typedef long long int6; typedef long long int7; typedef unsigned long long uint5;
typedef unsigned long long uint6; typedef unsigned long long uint7; typedef long double float10;
typedef unsigned char bool_c; typedef unsigned short wchar16; typedef unsigned short char16;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned long long qword;
typedef int code(...); typedef unsigned char unkbyte; typedef unsigned int unkuint;
#define true 1
#define false 0
#pragma diag_warning 513,144,167,147,120,191,1293,174,177,550,940,1
#pragma diag_suppress 513,144,167,147,120,191,1293,174,177,550,940,1
#define CONCAT11(a,b) ((unsigned short)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB11(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT12(a,b) ((unsigned int)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB12(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT12(v) ((unsigned short)(unsigned char)(v))
#define SEXT12(v) ((short)(signed char)(v))
#define CONCAT13(a,b) ((unsigned int)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB13(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT13(v) ((unsigned int)(unsigned char)(v))
#define SEXT13(v) ((int)(signed char)(v))
#define CONCAT14(a,b) ((unsigned long long)((((unsigned long long)(a)) << 32) | (((unsigned long long)(b)) & 0xffffffffull)))
#define SUB14(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT14(v) ((unsigned int)(unsigned char)(v))
#define SEXT14(v) ((int)(signed char)(v))
#define CONCAT15(a,b) ((unsigned long long)((((unsigned long long)(a)) << 40) | (((unsigned long long)(b)) & 0xffffffffffull)))
#define SUB15(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT15(v) ((unsigned long long)(unsigned char)(v))
#define SEXT15(v) ((long long)(signed char)(v))
#define CONCAT16(a,b) ((unsigned long long)((((unsigned long long)(a)) << 48) | (((unsigned long long)(b)) & 0xffffffffffffull)))
#define SUB16(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT16(v) ((unsigned long long)(unsigned char)(v))
#define SEXT16(v) ((long long)(signed char)(v))
#define CONCAT17(a,b) ((unsigned long long)((((unsigned long long)(a)) << 56) | (((unsigned long long)(b)) & 0xffffffffffffffull)))
#define SUB17(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT17(v) ((unsigned long long)(unsigned char)(v))
#define SEXT17(v) ((long long)(signed char)(v))
#define SUB18(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT18(v) ((unsigned long long)(unsigned char)(v))
#define SEXT18(v) ((long long)(signed char)(v))
#define CONCAT21(a,b) ((unsigned int)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB21(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT22(a,b) ((unsigned int)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB22(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT23(a,b) ((unsigned long long)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB23(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT23(v) ((unsigned int)(unsigned short)(v))
#define SEXT23(v) ((int)(short)(v))
#define CONCAT24(a,b) ((unsigned long long)((((unsigned long long)(a)) << 32) | (((unsigned long long)(b)) & 0xffffffffull)))
#define SUB24(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT24(v) ((unsigned int)(unsigned short)(v))
#define SEXT24(v) ((int)(short)(v))
#define CONCAT25(a,b) ((unsigned long long)((((unsigned long long)(a)) << 40) | (((unsigned long long)(b)) & 0xffffffffffull)))
#define SUB25(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT25(v) ((unsigned long long)(unsigned short)(v))
#define SEXT25(v) ((long long)(short)(v))
#define CONCAT26(a,b) ((unsigned long long)((((unsigned long long)(a)) << 48) | (((unsigned long long)(b)) & 0xffffffffffffull)))
#define SUB26(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT26(v) ((unsigned long long)(unsigned short)(v))
#define SEXT26(v) ((long long)(short)(v))
#define SUB27(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT27(v) ((unsigned long long)(unsigned short)(v))
#define SEXT27(v) ((long long)(short)(v))
#define SUB28(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT28(v) ((unsigned long long)(unsigned short)(v))
#define SEXT28(v) ((long long)(short)(v))
#define CONCAT31(a,b) ((unsigned int)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB31(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT32(a,b) ((unsigned long long)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB32(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT33(a,b) ((unsigned long long)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB33(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT34(a,b) ((unsigned long long)((((unsigned long long)(a)) << 32) | (((unsigned long long)(b)) & 0xffffffffull)))
#define SUB34(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT34(v) ((unsigned int)(unsigned int)(v))
#define SEXT34(v) ((int)(int)(v))
#define CONCAT35(a,b) ((unsigned long long)((((unsigned long long)(a)) << 40) | (((unsigned long long)(b)) & 0xffffffffffull)))
#define SUB35(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT35(v) ((unsigned long long)(unsigned int)(v))
#define SEXT35(v) ((long long)(int)(v))
#define SUB36(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT36(v) ((unsigned long long)(unsigned int)(v))
#define SEXT36(v) ((long long)(int)(v))
#define SUB37(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT37(v) ((unsigned long long)(unsigned int)(v))
#define SEXT37(v) ((long long)(int)(v))
#define SUB38(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT38(v) ((unsigned long long)(unsigned int)(v))
#define SEXT38(v) ((long long)(int)(v))
#define CONCAT41(a,b) ((unsigned long long)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB41(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT42(a,b) ((unsigned long long)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB42(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT43(a,b) ((unsigned long long)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB43(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT44(a,b) ((unsigned long long)((((unsigned long long)(a)) << 32) | (((unsigned long long)(b)) & 0xffffffffull)))
#define SUB44(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB45(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT45(v) ((unsigned long long)(unsigned int)(v))
#define SEXT45(v) ((long long)(int)(v))
#define SUB46(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT46(v) ((unsigned long long)(unsigned int)(v))
#define SEXT46(v) ((long long)(int)(v))
#define SUB47(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT47(v) ((unsigned long long)(unsigned int)(v))
#define SEXT47(v) ((long long)(int)(v))
#define SUB48(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT48(v) ((unsigned long long)(unsigned int)(v))
#define SEXT48(v) ((long long)(int)(v))
#define CONCAT51(a,b) ((unsigned long long)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB51(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT52(a,b) ((unsigned long long)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB52(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT53(a,b) ((unsigned long long)((((unsigned long long)(a)) << 24) | (((unsigned long long)(b)) & 0xffffffull)))
#define SUB53(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB54(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB55(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB56(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT56(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT56(v) ((long long)(long long)(v))
#define SUB57(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT57(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT57(v) ((long long)(long long)(v))
#define SUB58(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT58(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT58(v) ((long long)(long long)(v))
#define CONCAT61(a,b) ((unsigned long long)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB61(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define CONCAT62(a,b) ((unsigned long long)((((unsigned long long)(a)) << 16) | (((unsigned long long)(b)) & 0xffffull)))
#define SUB62(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB63(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB64(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB65(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB66(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB67(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT67(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT67(v) ((long long)(long long)(v))
#define SUB68(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT68(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT68(v) ((long long)(long long)(v))
#define CONCAT71(a,b) ((unsigned long long)((((unsigned long long)(a)) << 8) | (((unsigned long long)(b)) & 0xffull)))
#define SUB71(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB72(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB73(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB74(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB75(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB76(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB77(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB78(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define ZEXT78(v) ((unsigned long long)(unsigned long long)(v))
#define SEXT78(v) ((long long)(long long)(v))
#define SUB81(v,o) ((unsigned char)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB82(v,o) ((unsigned short)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB83(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB84(v,o) ((unsigned int)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB85(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB86(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB87(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define SUB88(v,o) ((unsigned long long)(((unsigned long long)(v)) >> ((o) * 8)))
#define CARRY1(a,b) (((unsigned char)(a) + (unsigned char)(b)) < (unsigned char)(a))
#define SCARRY1(a,b) (((signed char)((unsigned char)(a) + (unsigned char)(b)) < (signed char)(a)) != ((signed char)(b) < 0))
#define SBORROW1(a,b) (((signed char)((unsigned char)(a) - (unsigned char)(b)) < (signed char)(a)) != ((signed char)(b) > 0))
#define CARRY2(a,b) (((unsigned short)(a) + (unsigned short)(b)) < (unsigned short)(a))
#define SCARRY2(a,b) (((short)((unsigned short)(a) + (unsigned short)(b)) < (short)(a)) != ((short)(b) < 0))
#define SBORROW2(a,b) (((short)((unsigned short)(a) - (unsigned short)(b)) < (short)(a)) != ((short)(b) > 0))
#define CARRY4(a,b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a,b) (((int)((unsigned int)(a) + (unsigned int)(b)) < (int)(a)) != ((int)(b) < 0))
#define SBORROW4(a,b) (((int)((unsigned int)(a) - (unsigned int)(b)) < (int)(a)) != ((int)(b) > 0))
#define CARRY8(a,b) (((unsigned long long)(a) + (unsigned long long)(b)) < (unsigned long long)(a))
#define SCARRY8(a,b) (((long long)((unsigned long long)(a) + (unsigned long long)(b)) < (long long)(a)) != ((long long)(b) < 0))
#define SBORROW8(a,b) (((long long)((unsigned long long)(a) - (unsigned long long)(b)) < (long long)(a)) != ((long long)(b) > 0))
#define NAN(x) ((x) != (x))
extern char G_0070B728[];
extern int FUN_004cdf40(...);


void FUN_00478930(int param_1)

{
  int iVar1;
  
  {
    int k = 0x383;
    undefined4 v = *((undefined4 *)G_0070B728);
    FUN_004cdf40(v,(undefined4)k,1);
  }
  iVar1 = *(int *)(param_1 + 500);
  if ((*(char *)(iVar1 + 0xf7) != '\0') && (*(char *)(iVar1 + 0x3c) == '\0')) {
    ((StateMgr2<Own_0066BFFC>*)(iVar1 + 0x38))->changeState(0xe);
  }
  iVar1 = *(int *)(param_1 + 0x1f8);
  if ((*(char *)(iVar1 + 0xf7) != '\0') && (*(char *)(iVar1 + 0x3c) == '\0')) {
    ((StateMgr2<Own_0066BFFC>*)(iVar1 + 0x38))->changeState(0xe);
  }
  return;
}
}
