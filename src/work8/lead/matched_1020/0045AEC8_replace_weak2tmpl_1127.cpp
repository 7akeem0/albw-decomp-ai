#include "../../weak2tmpl/units/sm2.h"
struct Own_0066D544;

// 00456FD0  from work7/gpt19/func_00456FD0.cpp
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

struct Global56FD0 {u8 data[0x9C0];u32 mode;};
extern Global56FD0* data_00711DE8;
struct Owner56FD0 {u8 data[0x17C];s32 state;};

extern "C" void f_00456FD0(Owner56FD0*s){if(data_00711DE8->mode>1)return;if(s->state<=30)return;((StateMgr2<Own_0066D544>*)(&s->state))->changeState(27);}
}

// 00457008  from work7/ds5/func_00457008_nw.cpp
namespace k2 {
// 0x457008
extern "C" int func_00532C78(void*);

struct Cls {
    void f();
};
void Cls::f() {
    if (func_00532C78((char*)this + 0x140) != 0) return;
    if (func_00532C78((char*)this + 0xf8) != 0) return;
    if (func_00532C78((char*)this + 0x104) != 0) return;
    if (func_00532C78((char*)this + 0x110) != 0) return;
    unsigned int i = *(unsigned int*)((char*)this + 0x230);
    char* base = (char*)this + 0x1e4;
    if (i < 3) base += i * 4;
    void* p = *(void**)base;
    if (((unsigned char*)p)[0xcc] != 0) return;
    ((StateMgr2<Own_0066D544>*)((char*)this + 0x17c))->changeState(0);
}
}

// 00457350  from work7/gpt19/func_00457350.cpp
namespace k3 {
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

struct G{char pad[0x9c0];u32 state;};extern G* data_00711DE8;struct S{char pad[0x17c];u32 state;};
void f_00457350(S*p){if(data_00711DE8->state<=1)((StateMgr2<Own_0066D544>*)(&p->state))->changeState(14);}
}

// 00457594  from work8/opus6/00457594.cpp
namespace k4 {
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

template <typename T, int N> struct SafeArray {
    T mBuffer[N];
    T& operator[](s32 i) { T* p = mBuffer; if ((u32)i < N) p = &mBuffer[i]; return *p; }
};

struct Res10 {
    char pad[0xc];
    void* mc;
};
struct Res0 { char pad[0x10]; Res10* m10; };
struct Holder { Res0* m0; };
struct Actor {
    char pad[0x1c];
    Holder* m1c;
    char pad2[0xcc - 0x20];
    u8 mcc;
    char pad3[0xec - 0xcd];
    u8 mec[4];
};
struct Mgr7142B0;
extern Mgr7142B0* data_007142B0;
extern char data_007139F8[];

bool func_00532C78(void* p);
bool func_00547404(Mgr7142B0* m);
void func_003FF904(void* a, Res10* b);
void func_003FF898(void* a, Res10* b);
void* func_005229AC(void* a, void* b);


struct Obj {
    char pad0[0x1c];
    void* m1c;
    char pad20[0xf8 - 0x20];
    u8 mf8[0x140 - 0xf8];
    u8 m140[0x17c - 0x140];
    u8 m17c[5];
    u8 m181;
    char pad182[0x1e4 - 0x182];
    SafeArray<Actor*, 3> m1e4;
    char pad1f0[0x214 - 0x1f0];
    u32 m214;
    char pad218[0x230 - 0x218];
    u32 m230;
    Res10* res(u32 i) { return m1e4[i]->m1c->m0->m10; }
    Res0* res0(u32 i) { return m1e4[i]->m1c->m0; }
    void f();
};

void Obj::f() {
    Mgr7142B0** g = &data_007142B0;
    if (m181 != 6) {
        if (m1e4[m230]->mcc != 0xd) return;
        if (func_00547404(*g)) return;
        Res0* h = m1e4[m230]->m1c->m0; func_003FF904(m1e4[m230]->m1c->m0->m10->mc, h->m10);
        Res0* h2 = m1e4[m230]->m1c->m0;
        func_003FF898(func_005229AC(m1c, data_007139F8), h2->m10);
    } else {
        if (func_00532C78(mf8)) return;
        if (func_00532C78(m140)) return;
        if (func_00532C78(m1e4[m214]->mec)) return;
        if (func_00547404(*g)) return;
    }
    ((StateMgr2<Own_0066D544>*)(m17c))->changeState(0x18);
}
}

// 0045792C  from work7/ds5/func_0045792C_nw.cpp
namespace k5 {
// 0x45792C
int func_00532C78(void*);


struct Q {
    char p0[0xcc];
    unsigned char mcc;
};

struct P {
    char p0[0x1e4];
    Q* m1e4[3];
    char p1[0x214 - 0x1f0];
    unsigned m214;
};

void func_0045792C(P* self) {
    if (func_00532C78((char*)self + 0xf8) != 0) return;
    unsigned i = self->m214;
    Q** arr = self->m1e4;
    if (i < 3) arr += i;
    Q* p = *arr;
    if (p->mcc != 0) return;
    ((StateMgr2<Own_0066D544>*)((char*)self + 0x17c))->changeState(0);
}
}

// 00457F88  from work8/lead/matched_1020/00457F88_replace_q17h2.cpp
namespace k6 {
struct Owner0;
struct Owner457{u8 pad[0x17c];StateMgr2<Own_0066D544> state;u8 gap1a0[0x214-0x17c-sizeof(StateMgr2<Own_0066D544>)];u32 first;u8 gap218[0x230-0x218];u32 second;};
extern "C" void*data_00711DE8;
extern "C" bool func_004C3798(void*,u32,u32);
void func_00457F88(Owner457*p){if(func_004C3798(data_00711DE8,p->second,p->first))p->state.changeState(26);}
}

// 00458438  from work7/gpt27/func_00458438_nw.cpp
namespace k7 {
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

struct Obj{u8 pad[332];Ctrl231 ctrl;u8 pad2[72];u32 state;};extern s32 func_00532C78(void*);
void func_00458438(Obj*p){if(func_00532C78(&p->ctrl)==0)((StateMgr2<Own_0066D544>*)(&p->state))->changeState(0);}
}

// 00458AD4  from work7/gpt19/func_00458AD4_nw.cpp
namespace k8 {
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

struct S{char pad[0x14c];Ctrl231 ctrl;char gap[0x48];u32 state;};extern s32 func_00532C2C(Ctrl231*);
void f_00458AD4(S*p){if(func_00532C2C(&p->ctrl)>=8)((StateMgr2<Own_0066D544>*)(&p->state))->changeState(2);}
}

// 0045943C  from work7/gpt19/func_0045943C_nw.cpp
namespace k9 {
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

struct Owner5943C {u8 data[0x17C];s32 state;};
extern "C" bool sub_00532C78(void*);

extern "C" void f_0045943C(Owner5943C*s){if(!sub_00532C78(s->data+0xF8)&&!sub_00532C78(s->data+0x11C))((StateMgr2<Own_0066D544>*)(&s->state))->changeState(10);}
}

// 00459474  from work7/gpt19/func_00459474_nw.cpp
namespace k10 {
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

struct Owner59474 {u8 data[0x17C];s32 state;};
extern "C" bool sub_00532C78(void*);

extern "C" void f_00459474(Owner59474*s){if(!sub_00532C78(s->data+0xF8)&&!sub_00532C78(s->data+0x11C))((StateMgr2<Own_0066D544>*)(&s->state))->changeState(6);}
}

// 004594AC  from work7/ds5/func_004594AC.cpp
namespace k11 {
// 0x4594AC
extern "C" int func_00532C78(void*);
extern "C" int func_004C3824(void*, int);

extern void* data_00711DE8;
struct Cls {
    char pad1[0x17c];
    char m17C;
    char pad2[0x1e4 - 0x17d];
    void* m1E4[3];
    char pad3[0x214 - 0x1f0];
    int m214;
    void f();
};
void Cls::f() {
    int idx = m214;
    void** arr = m1E4;
    if ((unsigned)idx < 3) arr += idx;
    void* e = *arr;
    if (func_00532C78((char*)e + 0xec) != 0) return;
    if (func_004C3824(data_00711DE8, m214) == 0) return;
    ((StateMgr2<Own_0066D544>*)((char*)this + 0x17c))->changeState(0xd);
}
}

// 00459A4C  from work7/gpt27/func_00459A4C_nw.cpp
namespace k12 {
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

struct Owner459{u8 pad[0xf8];Ctrl231 a;u8 gap104[0x128-0x104];Ctrl231 b;u8 gap134[0x17c-0x134];u32 state;};
extern "C" bool func_00532C78(void*);

void func_00459A4C(Owner459*p){if(!func_00532C78(&p->a)&&!func_00532C78(&p->b))((StateMgr2<Own_0066D544>*)(&p->state))->changeState(18);}
}

// 00459ECC  from work8/lead/matched_1020/00459ECC_replace_pragma1126.c
namespace k13 {
typedef unsigned int u32;



extern char data_007139B8[];
extern char data_007142B0[];
extern unsigned func_0045A090(unsigned, unsigned);

extern unsigned func_0066E58C(unsigned, unsigned);
extern unsigned func_00459280(unsigned);
extern void func_002DFB38(unsigned);
void func_00459ECC(unsigned a0)
{
  unsigned r0, t2, t4, t5, t6;
  *(unsigned *)((char *)a0 + 0x1FC) = *(unsigned *)((char *)(unsigned)data_007139B8 + 4);
  t2 = *(signed char *)((char *)a0 + 0x1A4);
  if (t2 == 0) goto L2;
  if (t2 == 2) {
    func_0045A090(r0, t2);
  }
  goto L3;
L2:;
  ((StateMgr2<Own_0066D544>*)(a0 + 0x1A0))->changeState(1);
L3:;
  t4 = *(unsigned *)((char *)a0 + 0x230);
  t5 = a0 + 0x1E4;
  t6 = t5;
  if (t4 < 3) {
    t6 = t5 + (t4 << 2);
  }
  func_0066E58C(*(unsigned *)((char *)t6) + 0xC8, 0xE);
  func_00459280(a0);
  *(unsigned *)((char *)a0 + 0x210) = (-1);
  func_002DFB38(*(unsigned *)((char *)data_007142B0));
  return;
}
}

// 0045A538  from work7/gpt19/func_0045A538_nw.cpp
namespace k14 {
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

struct Owner5A538 {u8 data[0x17C];s32 state;};
extern "C" bool sub_00532C78(void*);

extern "C" void f_0045A538(Owner5A538*s){if(!sub_00532C78(s->data+0x140)&&!sub_00532C78(s->data+0xF8))((StateMgr2<Own_0066D544>*)(&s->state))->changeState(21);}
}

// 0045A808  from work8/lead/matched_1020/0045A808.cpp
namespace k15 {
namespace ModeAction {

struct Status {
    char data[0xd];
    unsigned char active;
    unsigned char pending;
};
struct Control {
    char prefix[4];
    signed char mode;
};
struct Entry { char prefix[0xc8]; char control; };
struct Action {
    char prefix[0x1a0];
    Control state;
    char gap[0x1c4 - 0x1a5];
    Status* status;
    char gap2[0x1e4 - 0x1c8];
    Entry* entries[3];
    char gap3[0x1fc - 0x1f0];
    unsigned value;
    char gap4[0x214 - 0x200];
    unsigned index;
};
extern "C" const unsigned data_007139D8[];
extern "C" void func_0045A090(Action*);

extern "C" void func_0066E58C(void*, int);
extern "C" void func_004576CC(Action*, int, int);

static void applyModeTuning(Action* self, const unsigned* tuning)
{
    self->value = tuning[1];
    if (self->state.mode == 0)
        ((StateMgr2<Own_0066D544>*)(&self->state))->changeState(1);
    else if (self->state.mode == 2)
        func_0045A090(self);
}

extern "C" void func_0045A808(Action* self)
{
    applyModeTuning(self, data_007139D8);

    Entry** entry = self->entries;
    if (self->index < 3)
        entry += self->index;
    func_0066E58C(&(*entry)->control, 6);
    Status* s = self->status;
    if (!s->active && !s->pending)
        s->pending = 1;
    func_004576CC(self, 0, 0);
}

} // namespace ModeAction
}

// 0045A89C  from work8/lead/matched_1020/0045A89C_replace_pragma1126.c
namespace k16 {
typedef unsigned int u32;



extern char data_00713998[];
extern char data_007142B0[];
extern unsigned func_0045A090(unsigned, unsigned);

extern void func_0012C790(unsigned);
extern unsigned func_00459280(unsigned);
extern void func_002DFB38(unsigned);
void func_0045A89C(unsigned a0)
{
  unsigned r0, t2;
  *(unsigned *)((char *)a0 + 0x1FC) = *(unsigned *)((char *)(unsigned)data_00713998 + 4);
  t2 = *(signed char *)((char *)a0 + 0x1A4);
  if (t2 == 0) goto L2;
  if (t2 == 2) {
    func_0045A090(r0, t2);
  }
  goto L3;
L2:;
  ((StateMgr2<Own_0066D544>*)(a0 + 0x1A0))->changeState(1);
L3:;
  func_0012C790(*(unsigned *)((char *)a0 + 0x1D0));
  func_0012C790(*(unsigned *)((char *)a0 + 0x1D4));
  func_00459280(a0);
  *(unsigned *)((char *)a0 + 0x210) = (-1);
  func_002DFB38(*(unsigned *)((char *)data_007142B0));
  return;
}
}

// 0045AAC8  from work7/ds5/func_0045AAC8_nw.cpp
namespace k17 {
// 0x45AAC8
extern "C" int func_00532C78(void*);

struct Cls {
    void f();
};
void Cls::f() {
    if (func_00532C78((char*)this + 0xf8) != 0) return;
    if (func_00532C78((char*)this + 0x104) != 0) return;
    if (func_00532C78((char*)this + 0x110) != 0) return;
    unsigned int i = *(unsigned int*)((char*)this + 0x214);
    char* base = (char*)this + 0x1e4;
    if (i < 3) base += i * 4;
    void* p = *(void**)base;
    if (((unsigned char*)p)[0xcc] != 0) return;
    if (func_00532C78((char*)this + 0x11c) != 0) return;
    ((StateMgr2<Own_0066D544>*)((char*)this + 0x17c))->changeState(0);
}
}

// 0045AEC8  from work7/gpt19/func_0045AEC8_nw.cpp
namespace k18 {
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

struct S{char pad[284];Ctrl231 ctrl;char gap[84];u32 state;};extern u32 func_00532C78(Ctrl231*);
void f_0045AEC8(S*p){if(!func_00532C78(&p->ctrl))((StateMgr2<Own_0066D544>*)(&p->state))->changeState(12);}
}

// 0045B1DC  from work7/ds5/func_0045B1DC_nw.cpp
namespace k19 {
// 0x45B1DC
int func_00532C78(void*);


struct Q {
    char p0[0xcc];
    unsigned char mcc;
};

struct P {
    char p0[0x1e4];
    Q* m1e4[3];
    char p1[0x214 - 0x1f0];
    unsigned m214;
};

void func_0045B1DC(P* self) {
    unsigned i = self->m214;
    Q** arr = self->m1e4;
    if (i < 3) arr += i;
    Q* p = *arr;
    if (p->mcc != 1) return;
    if (func_00532C78((char*)p + 0xec) != 0) return;
    ((StateMgr2<Own_0066D544>*)((char*)self + 0x17c))->changeState(2);
}
}

// 0045B33C  from work7/ds5/func_0045B33C_nw.cpp
namespace k20 {
// 0x45B33C
int func_00532C78(void*);


struct Q {
    char p0[0xcc];
    unsigned char mcc;
};

struct P {
    char p0[0x1e4];
    Q* m1e4[3];
    char p1[0x230 - 0x1f0];
    unsigned m230;
};

void func_0045B33C(P* self) {
    unsigned i = self->m230;
    Q** arr = self->m1e4;
    if (i < 3) arr += i;
    Q* p = *arr;
    if (p->mcc != 0xb) return;
    if (func_00532C78((char*)p + 0xec) != 0) return;
    ((StateMgr2<Own_0066D544>*)((char*)self + 0x17c))->changeState(0x17);
}
}
