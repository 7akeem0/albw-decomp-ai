#ifndef TIER_D3_BOMB_H
#define TIER_D3_BOMB_H
#include "Togegoma.h"

struct BombMessage {
    u32 type; Vec3 normal; u8 pad10[0x10]; u16 flags; u8 pad22[6]; u32 actorId;
};
struct ActorIndex { u32 first; };
struct ActorWorld { u8 pad[0x3dbbc]; ActorIndex actors; };
struct ThrowProfile { float thrown, bounced, rate, age, current; u32 mode, flags; };
struct BombScene { u8 pad[0x18]; signed char mode; };
struct Thrower : ActorBase_006ED844 {
    SEAD_RTTI_OVERRIDE(Thrower, ActorBase_006ED844)
    u8 pad320[0x974-0x320]; float lift;
};
struct Bomb;
struct BombFilter : CollisionListener {
    typedef bool (Bomb::*Handler)(const BombMessage&);
    Bomb* owner; Handler action;
    BombFilter(Bomb* actor, Handler call) : owner(actor), action(call) {}
    virtual void invoke();
};
struct BombState : StateMgrBase_0010A794 {
    typedef void (Bomb::*Action)();
    typedef void (Bomb::*Exit)(int);
    Bomb* owner;
    Action *enter, *execute;
    Exit* leave;
    Timer timer;
    BombState() : owner(0), enter(0), execute(0), leave(0) {
        timer.elapsed = timer.limit = 0;
        timer.rate = 1.0f;
    }
};
struct Capsule : CollisionShape {
    SEAD_RTTI_OVERRIDE(Capsule, CollisionShape)
    Capsule();
    Vec3 lower, upper;
    float radius;
};

struct Actor_006E0B24 : Actor_006C7D70 {
    CollisionShape* shape;
    CollisionBinding_004EE484 binding;
    u8 field474;
    u8 pad475[3];
};
struct Actor_006D1EEC : Actor_006E0B24 {
    Actor_006D1EEC(const SpawnArgs&, bool);
    Model* baseModel; u8 pad47c[0x4c8-0x47c]; u8 collisionMode, collisionActive; u8 pad4ca[6];
    Vec3 attachmentPosition;
    u32 holderId; u8 pad4e0[0x4f1-0x4e0];
    u8 enabled;
    u8 pad4f2[2];
};
struct Bomb : Actor_006D1EEC {
    Model* model;
    AnimCtrl* anim;
    BombState state;
    Attachment* attachment;
    u32 field530;
    Vec3 startPosition, startRotation, contact, normal;
    float groundHeight, scale;
    Collision* body;
    Capsule* capsule;
    CollisionBinding_004EE484 primaryBinding, secondaryBinding;
    BombFilter hitCallback, firstCallback, secondCallback, listener; u8 pad67c, landed, pad67e[2]; Vec3 hitNormal, throwVelocity; Timer fuse;
    u32 heading; ThrowProfile* profile; float floorHeight, modelOffset;
    u8 checkFloor, wasOnFloor;
    u8 forceDrop; u8 pad6b7; HitInfo* hitInfo; Vec3 checkPosition; u32 zone, checkAge; u8 checkActive, pad6d1[3]; int steadyFrames; float throwStrength; float bounce; u8 jumpType;
    u8 pad6e1[3]; float radiusScale;
    int level;
    u32 field6ec;
    BombFilter rayFilter;
    u8 flags[4];

    Bomb(const SpawnArgs&);
    virtual ~Bomb();
    void func_00189944();
    void func_00188824();
    void func_00187714();
    bool func_001896BC(const BombMessage&);
    bool func_00187F18(const BombMessage&);
    void func_00188534();
    bool func_001881C0();
    void func_00188F3C();
    void func_00188324();
    void func_00188CCC(float);
    void func_00188DF0();
    void func_00189040();
    bool func_00187C38();
    void func_00187490();
    void func_00189250();
    void func_00189DE4();
    void func_001891A0();
};
struct SoundHandle { u32 data[0x60/4]; };
extern "C" void func_0010A464(SoundHandle*);
extern "C" void func_0025B838(SoundHandle*, float, int);
extern "C" void func_0025B84C(SoundHandle*);
extern "C" bool func_00520ED8(Bomb*);
extern "C" int func_00588BE4(ActorBase_006ED844*);
extern "C" void func_004CF478(Model*, bool, int);
extern "C" void func_00151148(Attachment*, bool);
extern const int data_0069321C;
extern ActorWorld* data_00706E20;
extern "C" ActorBase_006ED844* func_0052FBA0(ActorIndex*, u32);
extern "C" void func_004D80A4(Vec3*, u32, float);
extern "C" void func_00659544(BombState*, int);
extern "C" bool func_00520EE4(Bomb*);
extern "C" bool func_00520FF8(Bomb*);
extern "C" bool func_00521018(Bomb*);
extern "C" bool func_00521064(Bomb*);
typedef char CheckBombSize[sizeof(Bomb) == 0x704 ? 1 : -1];
#endif
