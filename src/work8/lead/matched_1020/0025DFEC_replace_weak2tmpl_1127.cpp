#include "../../weak2tmpl/units/sm.h"
struct Own_0065FF80;

// 0025DB38  from work8/lead/matched_1020/0025DB38_replace_q17h2.cpp
namespace k1 {
struct Owner0;
struct S25DB { char pad[0xc8]; StateMgr<Own_0065FF80> c8; char pad2[0xf8 - 0xc8 - sizeof(StateMgr<Own_0065FF80>)]; char f8[0x40]; };
extern "C" void func_001E3134(S25DB*);
extern "C" void* data_0070B728;
extern "C" void* data_00712588;
extern "C" void func_004CD7C8(void*, void*);
extern "C" void func_002DF5C4(void*);
void func_0025DB38(S25DB* p) {
    func_001E3134(p);
    func_004CD7C8(data_0070B728, p->f8);
    func_002DF5C4(data_00712588);
    p->c8.changeState(0);
}
}

// 0025DFA8  from work7/ds3/func_0025DFA8.cpp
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

struct S25DF { char pad[0xc8]; u32 mC8; };
extern "C" void* data_007143B8;
extern "C" void func_0029E36C(void*);
extern "C" bool func_00541648(void*);

void func_0025DFA8(S25DF* p) {
    if (p->mC8 == 0x13b) func_0029E36C(data_007143B8);
    if (func_00541648(data_007143B8)) ((StateMgr<Own_0065FF80>*)((char*)p + 0xc8))->changeState(7);
}
}

// 0025DFEC  from work7/gpt17/func_0025DFEC.cpp
namespace k3 {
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

struct Obj {u8 pad[0xc8];u32 state;};
extern void* data_007143B8;
extern bool func_0029E528(void*);

void f_0025DFEC(Obj*p){if(func_0029E528(data_007143B8))((StateMgr<Own_0065FF80>*)(&p->state))->changeState(5);}
}

// 0025E2C4  from work8/lead/matched_1020/0025E2C4_replace_q17h2.cpp
namespace k4 {
struct Owner0;
struct Obj {u8 pad[0xc8];StateMgr<Own_0065FF80> state;};extern void*data_007143B8;
extern void func_0029E358(void*);
void f_0025E2C4(Obj*p){if(p->state.count.v==20){func_0029E358(data_007143B8);p->state.changeState(6);}}
}

// 0025E308  from work7/gpt17/func_0025E308.cpp
namespace k5 {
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

struct State {s32 count;};struct Obj {u8 pad[0xc8];State state;};extern void*data_007143B8;extern bool func_00541674(void*);
void f_0025E308(Obj*p){if(p->state.count>=0x32c&&func_00541674(data_007143B8))((StateMgr<Own_0065FF80>*)(&p->state))->changeState(4);}
}
