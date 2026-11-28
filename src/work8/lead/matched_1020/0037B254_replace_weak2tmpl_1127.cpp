#include "../../weak2tmpl/units/sm.h"
struct Own_0066777C;

// 0037AF34  from work8/opus_tp3b/func_0037AF34.cpp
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

struct S37AF34 { char pad[0xc0]; char mC0[0x10]; };
extern "C" void* data_00714248;
extern "C" int func_005473E0(void*);
extern "C" int func_005473F8(void*);

void func_0037AF34(S37AF34* self) {
    if (func_005473E0(data_00714248) == 0) return;
    if (func_005473F8(data_00714248) != 0) {
        if (func_005473F8(data_00714248) == 1) ((StateMgr<Own_0066777C>*)(&self->mC0))->changeState(5);
        return;
    }
    ((StateMgr<Own_0066777C>*)(&self->mC0))->changeState(3);
}
}

// 0037AF94  from work7/gpt18/func_0037AF94.cpp
namespace k2 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Triple3C2 {u32 a,b,c;};
struct Obj3C2 {char pad[0x1fc]; Triple3C2 value;};
struct Flag32 {u32 v; void change(u32 m,bool on){if(on)v|=m;else v&=~m;} void set(u32 m){change(m,true);} void reset(u32 m){change(m,false);}};
struct Vec3 {f32 x,y,z;};
struct ActorPrimary19 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual ~ActorPrimary19();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
 virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
 virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
 virtual void v17(); virtual void v18(); char pad[0x320-4];
};
struct ActorSecondary {virtual void b0(); char pad[0x410-0x324];};
struct ActorBase19:ActorPrimary19,ActorSecondary {virtual ~ActorBase19();};
struct Obj3C26;
typedef void (Obj3C26::*Method3C26)();
struct Delegate3C26 {Obj3C26* owner;Method3C26 cb;void bind(Obj3C26* p,Method3C26 f){owner=p;cb=f;}};
struct Obj3C26 {char pad[0x1c];Delegate3C26 delegate;};
extern const Method3C26 ro_006A6C98[];
// Messaging range 0x3D5xxx: request holds a pointer to a serialized header.
template<class Kind> struct MessageHeader18 {u32 prefix[2];u8 code;u8 reserved9;Kind kind;};
template<class Kind> struct MessageRequest18 {MessageHeader18<Kind>* p;};
struct MessageCounter18 {char pad[0x10];u32 count;u32 reserved14;u32 remaining;};
struct IpcCommand18 {u32 header,result;};
// State-controller vtable: slot 79's actual targets 55F308/560668 consume
// (this, s32 state, bool force). The controller has a small header rather
// than the 0x320-byte ActorPrimary19 body.
struct StateVirtual18 {
 virtual void v0();virtual void v1();virtual void v2();virtual ~StateVirtual18();
 virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
 virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();
 virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
 virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();
 virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();
 virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();
 virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();
 virtual void v40();virtual void v41();virtual void v42();virtual void v43();virtual void v44();
 virtual void v45();virtual void v46();virtual void v47();virtual void v48();virtual void v49();
 virtual void v50();virtual void v51();virtual void v52();virtual void v53();virtual void v54();
 virtual void v55();virtual void v56();virtual void v57();virtual void v58();virtual void v59();
 virtual void v60();virtual void v61();virtual void v62();virtual void v63();virtual void v64();
 virtual void v65();virtual void v66();virtual void v67();virtual void v68();virtual void v69();
 virtual void v70();virtual void v71();virtual void v72();virtual void v73();virtual void v74();
 virtual void v75();virtual void finish76();virtual void v77();virtual void v78();
 virtual bool query79(s32,bool);
};
struct StateObject18:StateVirtual18 {char pad4[0x48-4];void*actor;u32 timer;char pad50[0x6c-0x50];u32 state;};
struct Random18 {u32 func_00111A64();u32 below(u32 n){return ((unsigned long long)func_00111A64()*n)>>32;}};
struct Mtx34_18 {f32 data[12];};
struct MatrixChild18 {char pad[0x80];Mtx34_18 matrix;char gap[0x164-0xb0];u32 flags;};
struct MatrixOwner18 {u32 word;MatrixChild18*child;};
struct ModelRequest18 {char pad[0x600];void*model;};

extern void*data_00714248;extern bool func_005473D0(void*);void f(void*p){if(!func_005473D0(data_00714248))((StateMgr<Own_0066777C>*)((char*)p+0xc0))->changeState(8);}
}

// 0037AFFC  from work7/ds4/f_37AFFC.cpp
namespace k3 {
typedef unsigned int u32;

extern u32 data_00709EC0;
extern u32 data_00714248;
extern u32 data_00712588;
extern "C" void func_0029FAB4(u32);
extern "C" void func_002DF790(u32);
extern "C" void func_004B9930(u32);

extern "C" void func_002DF3E4(u32);

extern "C" void func_0037AFFC(char* self) {
    if (data_00709EC0 == 0) func_0029FAB4(0);
    func_002DF790(0);
    func_004B9930(data_00714248);
    ((StateMgr<Own_0066777C>*)(self + 0xc0))->changeState(0);
    func_002DF3E4(data_00712588);
}
}

// 0037B054  from work7/gpt18/func_0037B054.cpp
namespace k4 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Triple3C2 {u32 a,b,c;};
struct Obj3C2 {char pad[0x1fc]; Triple3C2 value;};
struct Flag32 {u32 v; void change(u32 m,bool on){if(on)v|=m;else v&=~m;} void set(u32 m){change(m,true);} void reset(u32 m){change(m,false);}};
struct Vec3 {f32 x,y,z;};
struct ActorPrimary19 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual ~ActorPrimary19();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
 virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
 virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
 virtual void v17(); virtual void v18(); char pad[0x320-4];
};
struct ActorSecondary {virtual void b0(); char pad[0x410-0x324];};
struct ActorBase19:ActorPrimary19,ActorSecondary {virtual ~ActorBase19();};
struct Obj3C26;
typedef void (Obj3C26::*Method3C26)();
struct Delegate3C26 {Obj3C26* owner;Method3C26 cb;void bind(Obj3C26* p,Method3C26 f){owner=p;cb=f;}};
struct Obj3C26 {char pad[0x1c];Delegate3C26 delegate;};
extern const Method3C26 ro_006A6C98[];
// Messaging range 0x3D5xxx: request holds a pointer to a serialized header.
template<class Kind> struct MessageHeader18 {u32 prefix[2];u8 code;u8 reserved9;Kind kind;};
template<class Kind> struct MessageRequest18 {MessageHeader18<Kind>* p;};
struct MessageCounter18 {char pad[0x10];u32 count;u32 reserved14;u32 remaining;};
struct IpcCommand18 {u32 header,result;};
// State-controller vtable: slot 79's actual targets 55F308/560668 consume
// (this, s32 state, bool force). The controller has a small header rather
// than the 0x320-byte ActorPrimary19 body.
struct StateVirtual18 {
 virtual void v0();virtual void v1();virtual void v2();virtual ~StateVirtual18();
 virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
 virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();
 virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
 virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();
 virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();
 virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();
 virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();
 virtual void v40();virtual void v41();virtual void v42();virtual void v43();virtual void v44();
 virtual void v45();virtual void v46();virtual void v47();virtual void v48();virtual void v49();
 virtual void v50();virtual void v51();virtual void v52();virtual void v53();virtual void v54();
 virtual void v55();virtual void v56();virtual void v57();virtual void v58();virtual void v59();
 virtual void v60();virtual void v61();virtual void v62();virtual void v63();virtual void v64();
 virtual void v65();virtual void v66();virtual void v67();virtual void v68();virtual void v69();
 virtual void v70();virtual void v71();virtual void v72();virtual void v73();virtual void v74();
 virtual void v75();virtual void finish76();virtual void v77();virtual void v78();
 virtual bool query79(s32,bool);
};
struct StateObject18:StateVirtual18 {char pad4[0x48-4];void*actor;u32 timer;char pad50[0x6c-0x50];u32 state;};
struct Random18 {u32 func_00111A64();u32 below(u32 n){return ((unsigned long long)func_00111A64()*n)>>32;}};
struct Mtx34_18 {f32 data[12];};
struct MatrixChild18 {char pad[0x80];Mtx34_18 matrix;char gap[0x164-0xb0];u32 flags;};
struct MatrixOwner18 {u32 word;MatrixChild18*child;};
struct ModelRequest18 {char pad[0x600];void*model;};

struct G{char pad[0x9c0];u32 state;};extern G*data_00711DE8;void f(void*p){if(data_00711DE8->state>1)return;((StateMgr<Own_0066777C>*)((char*)p+0xc0))->changeState(7);}
}

// 0037B080  from work7/gpt18/func_0037B080.cpp
namespace k5 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Triple3C2 {u32 a,b,c;};
struct Obj3C2 {char pad[0x1fc]; Triple3C2 value;};
struct Flag32 {u32 v; void change(u32 m,bool on){if(on)v|=m;else v&=~m;} void set(u32 m){change(m,true);} void reset(u32 m){change(m,false);}};
struct Vec3 {f32 x,y,z;};
struct ActorPrimary19 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual ~ActorPrimary19();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
 virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
 virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
 virtual void v17(); virtual void v18(); char pad[0x320-4];
};
struct ActorSecondary {virtual void b0(); char pad[0x410-0x324];};
struct ActorBase19:ActorPrimary19,ActorSecondary {virtual ~ActorBase19();};
struct Obj3C26;
typedef void (Obj3C26::*Method3C26)();
struct Delegate3C26 {Obj3C26* owner;Method3C26 cb;void bind(Obj3C26* p,Method3C26 f){owner=p;cb=f;}};
struct Obj3C26 {char pad[0x1c];Delegate3C26 delegate;};
extern const Method3C26 ro_006A6C98[];
// Messaging range 0x3D5xxx: request holds a pointer to a serialized header.
template<class Kind> struct MessageHeader18 {u32 prefix[2];u8 code;u8 reserved9;Kind kind;};
template<class Kind> struct MessageRequest18 {MessageHeader18<Kind>* p;};
struct MessageCounter18 {char pad[0x10];u32 count;u32 reserved14;u32 remaining;};
struct IpcCommand18 {u32 header,result;};
// State-controller vtable: slot 79's actual targets 55F308/560668 consume
// (this, s32 state, bool force). The controller has a small header rather
// than the 0x320-byte ActorPrimary19 body.
struct StateVirtual18 {
 virtual void v0();virtual void v1();virtual void v2();virtual ~StateVirtual18();
 virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
 virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();
 virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
 virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();
 virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();
 virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();
 virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();
 virtual void v40();virtual void v41();virtual void v42();virtual void v43();virtual void v44();
 virtual void v45();virtual void v46();virtual void v47();virtual void v48();virtual void v49();
 virtual void v50();virtual void v51();virtual void v52();virtual void v53();virtual void v54();
 virtual void v55();virtual void v56();virtual void v57();virtual void v58();virtual void v59();
 virtual void v60();virtual void v61();virtual void v62();virtual void v63();virtual void v64();
 virtual void v65();virtual void v66();virtual void v67();virtual void v68();virtual void v69();
 virtual void v70();virtual void v71();virtual void v72();virtual void v73();virtual void v74();
 virtual void v75();virtual void finish76();virtual void v77();virtual void v78();
 virtual bool query79(s32,bool);
};
struct StateObject18:StateVirtual18 {char pad4[0x48-4];void*actor;u32 timer;char pad50[0x6c-0x50];u32 state;};
struct Random18 {u32 func_00111A64();u32 below(u32 n){return ((unsigned long long)func_00111A64()*n)>>32;}};
struct Mtx34_18 {f32 data[12];};
struct MatrixChild18 {char pad[0x80];Mtx34_18 matrix;char gap[0x164-0xb0];u32 flags;};
struct MatrixOwner18 {u32 word;MatrixChild18*child;};
struct ModelRequest18 {char pad[0x600];void*model;};

struct G{char pad[0x9c0];u32 state;};extern G*data_00711DE8;void f(void*p){if(data_00711DE8->state<=1)return;((StateMgr<Own_0066777C>*)((char*)p+0xc0))->changeState(1);}
}

// 0037B124  from work7/ds4/f_37B124.cpp
namespace k6 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef unsigned long long u64;

extern void* data_00714248;
extern void* data_00711DE8;
struct O124 { u8 pad[0x9c0]; u32 m9c0; };
extern "C" void func_002DF63C(void*);
extern "C" u32 func_005473E0(void*);

void f(u8* self) {
  func_002DF63C(data_00714248);
  O124* o = (O124*)data_00711DE8;
  if (o->m9c0 > 1) return;
  if (func_005473E0(data_00714248) == 0) return;
  ((StateMgr<Own_0066777C>*)(self + 0xc0))->changeState(2);
}
}

// 0037B174  from work7/ds4/f_37B174.cpp
namespace k7 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef unsigned long long u64;

extern void* data_00714248;
extern void* data_00711DE8;
struct O174 { u8 pad[0x9c0]; u32 m9c0; };
extern "C" void func_002DF63C(void*);
extern "C" u32 func_004C4218(void*);

void f(u8* self) {
  func_002DF63C(data_00714248);
  O174* o = (O174*)data_00711DE8;
  if (o->m9c0 > 1) return;
  if (func_004C4218(o) == 0) return;
  ((StateMgr<Own_0066777C>*)(self + 0xc0))->changeState(6);
}
}

// 0037B254  from work8/H1/func_0037B254.cpp
namespace k8 {
typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;

extern void* data_00714248;
extern void* data_00712468;
s32 func_005473E0(void* o);
s32 func_005473F8(void* o);

void func_0014ABEC(void* o);

extern "C" void func_0037B254(u8* self) {
    if (func_005473E0(data_00714248)) {
        if (func_005473F8(data_00714248) == 0) ((StateMgr<Own_0066777C>*)(self + 0xc0))->changeState(4);
        else if (func_005473F8(data_00714248) == 1) return func_0014ABEC(data_00712468);
    }
}
}
