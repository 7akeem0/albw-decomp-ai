#include "../../weak2tmpl/units/sm.h"
struct Own_00660BA4;

// 0026F4EC  from work7/ds3/func_0026F4EC.cpp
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

struct Rec26F4EC { u8 b0; u8 pad[0xb]; };
extern Rec26F4EC data_0070BA58[];

struct S26F4EC { char pad[8]; s8 b8; char pad2[0x40-9]; u32 m40; u32 m44; u32 m48; u32 m4c; };
void func_0026F4EC(S26F4EC* self, s32 kind, const u32* v) {
    s32 old = self->b8;
    if (old != -1 && data_0070BA58[old].b0 > data_0070BA58[kind].b0) return;
    const s32 one = 1;
    self->b8 = (s8)kind;
    self->m40 = 0;
    u32* d = &self->m44;
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    ((StateMgr<Own_00660BA4>*)((char*)self + 0xc))->changeState(one);
}
}

// 0026F654  from work7/gpt17/func_0026F654_nw.cpp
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

struct Obj {u8 pad[0xc];u32 state;u8 pad10[0x61];u8 request,guard;};

void f_0026F654(Obj*p){p->request=1;if(!p->guard)((StateMgr<Own_00660BA4>*)(&p->state))->changeState(0);}
}

// 0026FB30  from work7/gpt17/func_0026FB30_nw.cpp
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

struct Obj {u8 pad[8];s8 count;u8 gap[3];u32 state;s8 mode;};

void f_0026FB30(Obj*p){if(p->count<=0)return;if(p->mode!=1&&p->mode!=2)return;((StateMgr<Own_00660BA4>*)(&p->state))->changeState(3);}
}

// 0026FCC0  from work7/gpt17/func_0026FCC0_nw.cpp
namespace k4 {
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

struct Obj {u8 pad[0xc];u32 state;u8 pad10[0x61];u8 request,guard;};

void f_0026FCC0(Obj*p){p->request=1;if(!p->guard)((StateMgr<Own_00660BA4>*)(&p->state))->changeState(3);}
}
