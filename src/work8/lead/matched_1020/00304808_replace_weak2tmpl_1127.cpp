#include "../../weak2tmpl/units/sm.h"
struct Own_00664884;

// 00304350  from work7/ds3/func_00304350_nw.cpp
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

extern void* data_00711F50;
extern "C" s32 func_00588BF0(void*, int);
extern "C" void func_002E01FC(void*);

extern "C" void func_0029549C(void*, s16);
struct Sub500 { char pad[4]; s16 s504; };
struct S304350 { char pad[0x494]; u8 b494; char pad2[0x500 - 0x495]; Sub500 sub500;
                 char pad3[0x518 - 0x506]; u8 b518; char pad4[0x51c - 0x519]; u8 b51c; };
void func_00304350(S304350* self) {
    if (func_00588BF0(self, 0) == 0) return;
    self->b494 = 0;
    func_002E01FC(self);
    Sub500& s = self->sub500;
    if (self->b51c == 0) self->b518 = 1;
    ((StateMgr<Own_00664884>*)((char*)self + 0x4c0))->changeState(1);
    func_0029549C(data_00711F50, s.s504);
}
}

// 003043B4  from work7/ds3/func_003043B4.cpp
namespace k2 {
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

extern void* data_0070FB60;
extern "C" void func_0028F924(void*);
extern "C" s32 func_0052F7F4(void*);

struct S3043B4 { char pad[0x32]; u16 m32; char pad2[0x495 - 0x34]; u8 b495;
                 char pad3[0x4c0 - 0x496]; u32 m4c0; char pad4[0x51e - 0x4c4]; u8 b51e; };
void func_003043B4(S3043B4* self) {
    if (self->m4c0 == 0x10 && self->b51e != 0 && self->m32 != 1) {
        func_0028F924(data_0070FB60);
    }
    if (func_0052F7F4(self) != 0) {
        self->b495 = 1;
        ((StateMgr<Own_00664884>*)((char*)self + 0x4c0))->changeState(3);
    }
}
}

// 003045CC  from work7/ds3/func_003045CC.cpp
namespace k3 {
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

struct S3045 { char pad[0x4bd]; u8 b4BD; char g[0x4c0-0x4be]; char c4c0[0x40]; };

extern "C" void* data_711F50;
extern "C" void func_00295B6C(void*);
void func_003045CC(S3045* p) {
    if (!p->b4BD) return;
    ((StateMgr<Own_00664884>*)(p->c4c0))->changeState(5);
    p->b4BD = 0;
    func_00295B6C(data_711F50);
}
}

// 00304808  from work7/gpt25/best/func_00304808_nw.cpp
namespace k4 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Flag32 {
    u32 v;
    void change(u32 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    void set(u32 mask) { change(mask, true); }
    void reset(u32 mask) { change(mask, false); }
};
struct Vec3 { f32 x,y,z;void setZero(){for(s32 i=0;i<3;++i)(&x)[i]=0.f;} void setXYZ(const Vec3&o){x=o.x;y=o.y;z=o.z;} void setAll(f32 v){for(s32 i=0;i<3;++i)(&x)[i]=v;} };
struct CounterPair25 {u32 cur,max;bool isEnd()const{CounterPair25 t=*this;return t.cur>=t.max;}};
struct Timer25 {u32 cur,max;f32 rate;void start(u32 n,u32 c=0){max=n;if(n)rate=1.f/n;else rate=0.f;cur=c;}};
struct Dispatch3217 {
    virtual void dispatch(s32);
    u32 arg0,arg1,arg2;
};
struct Table3217 { Dispatch3217 entries[17]; };
template<class T> struct PtrArray25 {
    s32 count,capacity;
    T** items;
    T* at(u32 index) const {
        if (index < (u32)count) return items[index];
        return 0;
    }
};
struct Interp293C;
struct Obj293C { char pad[0x164]; PtrArray25<Interp293C> interps; };
extern "C" void func_0010C7F8(Interp293C*,s32,f32);
struct Obj2CF0 { char pad0[0x40c]; u32 state; char pad1[0x478-0x410]; u32 value; };

struct Obj2D3B { char pad0[0x10]; f32 value; char pad1[8]; s32 count; };
struct InterpStorage25 { char bytes[0x18]; };
struct Obj2974 { char pad[0x5c]; InterpStorage25 interps[2]; f32 value0,value1; };
struct Flag16 {
    u16 v;
    Flag16(){}
    Flag16(u16 n):v(n){}
    void reset(u16 mask){*this=Flag16(v&~mask);}
    void set(u16 mask){*this=Flag16(v|mask);}
};
struct Child2BFControl { char pad[0x16]; Flag16 flags; };
struct Obj2BFControl {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    char pad0[0x10];Child2BFControl*child;char pad1[0x5d-0x18];u8 flag5d,flag5e;
};
struct AnimRequest25 {char storage[0x5c];AnimRequest25(u16,u32,bool);};

struct Obj3048 {char pad[0x48];f32 value;char gap[0x4c0-0x4c];u32 state;};

extern "C" void f_00304808(Obj3048*p){if((s32)p->value==1)((StateMgr<Own_00664884>*)(&p->state))->changeState(4);}
}
