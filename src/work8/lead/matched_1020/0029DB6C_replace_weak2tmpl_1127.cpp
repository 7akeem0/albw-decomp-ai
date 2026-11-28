#include "../../weak2tmpl/units/sm.h"
struct Own_00661D5C;

// 0029DACC  from work7/gpt25/func_0029DACC_nw.cpp
namespace k1 {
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

struct Obj29DA { char pad[0xbc]; s32 state; };

extern "C" void f_0029DACC(Obj29DA* p) {
    if (p->state>=60) ((StateMgr<Own_00661D5C>*)(&p->state))->changeState(1);
}
}

// 0029DB38  from work7/gpt17/func_0029DB38.cpp
namespace k2 {
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setZero(){for(s32 i=0;i<3;++i)(&x)[i]=0.0f;} };
struct BitFlag32 {
 u32 v;
 void change(u32 mask,bool on){if(on)v|=mask;else v&=~mask;}
 void set(u32 mask){change(mask,true);}
 void reset(u32 mask){change(mask,false);}
};
struct Word32 {u32 v;Word32(u32 n):v(n){}};
struct BitFlag8 {
 u8 v;
 void change(u8 mask,bool on){if(on)v|=mask;else v&=~mask;}
 void set(u8 mask){change(mask,true);}
 void reset(u8 mask){change(mask,false);}
};
struct BitFlag16 {
 u16 v;
 BitFlag16(){}
 BitFlag16(u16 n):v(n){}
 void set(u16 mask){v|=mask;}
 void setWrapped(u16 mask){*this=BitFlag16(v|mask);}
 void reset(u16 mask){*this=BitFlag16(v&~mask);}
};
struct Interp { void setTarget(s32 frames, f32 target); u8 opaque[0x1c]; };
// 002D55D0 returns its receiver +8, or null for -1/-2.
struct StateData {u16 id,reserved2;u8 flag;u8 reserved5[3];u32 value;};
struct StateControl {StateData* func_002D55D0(s32);};
struct ArrayCounts {s32 num,capacity;};
struct ObjectNode {ObjectNode*prev;ObjectNode*next;void*object;};
template<class T> struct PtrArray {
 s32 num,capacity;
 T** data;
 T* at(s32 i)const{if((u32)i<(u32)num)return data[i];return 0;}
};
struct CounterPair {u32 cur,max;bool step(){CounterPair c=*this;if(c.cur<c.max){cur=c.cur+1;return true;}return false;}};
struct StateObject48 {u8 pad[0x48];StateControl* state;};
// StateSlot view from work4/gpt/include/state_slot.h.
struct StateSlot12 {void* owner;s8 mode,current,pending;u8 unknown7,gate8,gate9,unknownA[2];};

struct Obj {u8 pad[0xbc];u32 state;};
extern void*data_007143B8;
extern u32 func_0054161C(void*);

void f_0029DB38(Obj*p){if(func_0054161C(data_007143B8))((StateMgr<Own_00661D5C>*)(&p->state))->changeState(3);}
}

// 0029DB6C  from work8/lead/matched_1020/0029DB6C_replace_q17h2.cpp
namespace k3 {
struct Owner0;
struct S29DB6C { char pad[0xbc]; StateMgr<Own_00661D5C> mBC; };
extern "C" void* data_007143B8;
extern "C" int func_0054168C(void*);
extern "C" int func_005415F4(void*);
void func_0029DB6C(S29DB6C* self) {
    if (func_0054168C(data_007143B8) == 0) return;
    if (func_005415F4(data_007143B8) != 0) { self->mBC.changeState(3); return; }
    self->mBC.changeState(2);
}
}
