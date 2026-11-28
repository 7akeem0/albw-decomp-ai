#include "../../weak2tmpl/units/sm.h"
struct Own_006623B0;

// 002A9D38  from work7/gpt17/func_002A9D38_nw.cpp
namespace k1 {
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

struct Child {u32 reserved;u8 flag;};struct CountBlock {u32 a,b;s16 count;u8 reserved[6];Child*child;};struct Obj {u8 pad[0x500];CountBlock block;u8 pad514[0x8bc-0x514];u32 state;};
void f_002A9D38(Obj*p){if(p->block.child->flag)return;CountBlock*b=&p->block;if(b->count<=0)((StateMgr<Own_006623B0>*)(&p->state))->changeState(3);else ((StateMgr<Own_006623B0>*)(&p->state))->changeState(0);}
}

// 002AA124  from work8/lead/matched_1020/002AA124.cpp
namespace k2 {
// Reconstructed from the actor update, its constructor, and the common state dispatcher.
struct Timeline {
    void func_00352210(bool enabled, float frame);
};

template <class Owner>
struct StateManager {
    typedef void (Owner::*Action)();

    unsigned frame;
    signed char current, next;
    unsigned char count;
    char pad07[0x10 - 0x07];
    Timeline* timeline;
    Owner* owner;
    Action* enter;
    Action* execute;
    Action* leave;

    void tick()
    {
        (owner->*execute[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};

struct Vec3 { float x, y, z; };
struct Matrix34 { float m[3][4]; };

struct Pose {
    char pad00[0x14];
    Matrix34* matrices;
};

struct Model {
    char pad00[0x24];
    Pose* pose;
};

// Primary virtual slots through the actor update at 0x1c.
struct Actor {
    virtual bool isType(const void*) const;
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void update();

    char pad004[0x320 - 4];
};

struct MatrixLookup {
    virtual Matrix34* findMatrix(const char* name);
};

struct EnemyBase : Actor, MatrixLookup {
    char pad324[0x3d0 - 0x324];
    Vec3 position;
    Vec3 velocity;
    int angle;
    char pad3ec[0x40c - 0x3ec];
    Model* model;
    char pad410[0x8bc - 0x410];
};

extern "C" {
    bool func_004F70A8(EnemyBase*);
    bool func_004F8998(EnemyBase*, bool, bool* result);
    void func_004F48F0(EnemyBase*);
    void func_004F5588(EnemyBase*);
    void func_004F5BD8(EnemyBase*, const int* angle, bool force);
}

struct Enemy_002AA124 : EnemyBase {
    StateManager<Enemy_002AA124> state;
    char pad8e0[0x8fd - 0x8e0];
    signed char reacting;
    signed char previousContact;

    virtual bool isType(const void*) const;
    virtual void update();
};

extern "C" {

    bool func_005427C4(EnemyBase*, bool);
    bool func_004FABDC(EnemyBase*, unsigned short animation, int option, bool force);
    bool func_004FC07C(EnemyBase*, unsigned short animation, int option, bool force);
    bool func_0058A8F0(EnemyBase*);
    int func_0058AB74(EnemyBase*);
}

void Enemy_002AA124::update()
{
    if (!func_004F70A8(this))
        return;

    signed char before = state.current;
    if (before != 2 && before != 3 && func_004F8998(this, false, 0))
        ((StateMgr<Own_006623B0>*)(&state))->changeState(2);
    state.tick();

    if (reacting) {
        if (state.current == 1 && previousContact) {
            reacting = false;
            func_004FABDC(this, 1, -1, false);
        }
    } else if (func_005427C4(this, false) && !previousContact) {
        reacting = true;
        func_004FABDC(this, 2, -1, false);
    }
    if (func_0058A8F0(this)) {
        int id = func_0058AB74(this);
        if (id == 1 || id == 2)
            func_004FC07C(this, 0, -1, false);
    }
    previousContact = func_005427C4(this, false);
    func_004F48F0(this);
    func_004F5588(this);
    func_004F5BD8(this, 0, false);
}
}

// 002AA5F0  from work8/fam_rtti/func_002AA5F0.c
namespace k3 {
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef struct TypeInfo { const void* vt; } TypeInfo;
extern u32 data_00725A04;
extern TypeInfo data_00725A08;
extern const char ro_006F6500[];
extern "C" int __cxa_guard_acquire(u32* g);
extern "C" void __cxa_guard_release(u32* g);
typedef struct Obj Obj;
typedef struct ObjVt {
    int (*checkDerived)(Obj* a, const TypeInfo* ti);
} ObjVt;
struct Obj { const ObjVt* vt; };

static const TypeInfo* getTI(void)
{
    if (!(data_00725A04 & 1) && __cxa_guard_acquire(&data_00725A04)) {
        { TypeInfo* t = &data_00725A08; t->vt = ro_006F6500; }
        __cxa_guard_release(&data_00725A04);
    }
    return &data_00725A08;
}
static int isDerived(Obj* a)
{
    const TypeInfo* ti = getTI();
    return a && a->vt->checkDerived(a, ti);
}
static Obj* dynCast(Obj* a) { if (isDerived(a)) return a; return 0; }
extern char* data_00706E20;
extern Obj* func_0052FBA0(void* mgr, u32 h);
typedef struct A { Obj base; u8 pad[0x8c0 - 4]; u8 m8C0; } A;
typedef struct Counter { u32 cur; u32 max; } Counter;
typedef struct Self { u8 pad[0x50]; u32 m50; u8 pad54[0x8bc - 0x54]; u8 m8BC[0x28]; Counter m8E4; } Self;
extern bool func_005427C4(Self* self, s32 v);

void func_002AA5F0(Self* self)
{
    Obj* o = func_0052FBA0(data_00706E20 + 0x3dbbc, self->m50);
    if (o != 0) {
        A* a = (A*)dynCast(o);
        if (a != 0 && a->m8C0 == 1) return;
    }
    if (!func_005427C4(self, 0)) return;
    {
        Counter c = self->m8E4;
        if (c.max > c.cur) {
            self->m8E4.cur = c.cur + 1;
            return;
        }
    }
    ((StateMgr<Own_006623B0>*)(self->m8BC))->changeState(1);
}
}
