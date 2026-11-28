#ifndef TIER_D3_TOGEGOMA_H
#define TIER_D3_TOGEGOMA_H

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct Togegoma;
struct SpawnArgs;
struct NoThrowTag {};
void* operator new(unsigned int, NoThrowTag) throw();
void* operator new[](unsigned int, void*, int) throw();

struct Vec3 {
    float x, y, z;
    void zero();
};

struct SpawnArgs {
    u32 kind; Vec3 position, scale; u8 pad1c[12];
    short initialState, level, ownerKind, count, extra30, mode; u8 pad34[16]; float power;
};

struct SafeString_006F5980 {
    SafeString_006F5980(const char* text) : text(text) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};

struct Matrix34 { float m[3][4]; };
struct Matrix33 { float m[3][3]; };
struct Quaternion { float w,x,y,z; };
struct Bone { u32 flags; Vec3 scale; Matrix34 transform; };
struct Skeleton { u8 pad[0xc]; Bone* local; u32 field10; Matrix34* world; };
struct Material { u16 flags; u8 pad[0x154-2]; };
struct Materials { Material* data; int count; };
struct Model {
    u8 pad[0x20]; Materials* materials; Skeleton* skeleton; u8 pad28[0x74-0x28]; Vec3 scale;
    Matrix34 transform; u8 padb0[0x134-0xb0]; float value134, value138; u8 pad13c[0x164-0x13c]; u32 flags;
};
struct PlayerState { u8 pad[0x1c]; Vec3* position; };
struct FrameClock { u8 pad[0x10]; u32 frame; };
struct HitInfo {
    void* source; u8 pad4[0x10]; Vec3 position; u8 field20;
    signed char kind; u8 field22, subtype; u8 pad24[12]; u16 power; u8 tail[0x48-0x32];
    HitInfo();
};
typedef void (Togegoma::*Callback)();
struct CollisionListener { virtual void invoke(); };
struct HitFilter : CollisionListener {
    virtual void invoke();
    Togegoma* owner; Callback action;
    HitFilter(Togegoma* o, Callback f) : owner(o), action(f) {}
};
struct GroupCallback {
    virtual void invoke();
    Togegoma* owner; Callback action;
    GroupCallback(Togegoma* o, Callback f) : owner(o), action(f) {}
};
extern PlayerState* data_0070FB60;
extern FrameClock* data_00712468;
struct ModelResource { u8 pad[0x1c8]; void* defaultArchive; void* archive; void* extraArchive; void* largeArchive; };
struct EffectInstance { u8 pad[0x1c]; u32 generation; u8 pad20[0x1c]; u32 flags; };
struct Animation {
    u32 field0, field4; float frame; float previous; float step, end; u32 field18;
    u8 looping; u8 pad[8]; u8 changed25, changed26, pad27;
    void setFrame(float start, float rate) {
        previous = frame = rate < 0.0f && start == 0.0f ? end : start;
        step = rate;
        field18 = 0;
        changed26 = changed25 = 1;
    }
    bool finished() const { return step >= 0.0f ? frame == end : frame <= 0.0f; }
};
struct AnimCtrl {
    u8 pad[12]; int count, capacity; Animation* data;
    Animation& at(int i) { return (u32)i < (u32)count ? data[i] : data[0]; }
};
struct Request_002C11E8 { u32 storage[0x5c / 4]; Request_002C11E8(u16, u32, bool); };
typedef Request_002C11E8 Req5C;
struct Timer { u32 elapsed, limit; float rate;
    void start(u32 frames) { limit=frames; rate=frames ? 1.0f/frames : 0.0f; elapsed=0; }
};
struct Attachment { u8 pad[0x1c]; void* parent; };
typedef Model PartModel;
struct EffectCtrl;
struct EffectHandle { EffectInstance* instance; u32 generation; };
#include "sead_rtti.h"
struct CollisionShape {
    SEAD_RTTI_BASE(CollisionShape)
    Vec3 position; Vec3 reference, previous; u16 mask; u8 pad2a[2]; u32 flags; u8 changed; u8 pad31[3]; Vec3 boundsMin, boundsMax; u32 ownerId, groupId; u16 shapeKind; u8 pad56[2];
};
struct Collision : CollisionShape {
    SEAD_RTTI_OVERRIDE(Collision, CollisionShape)
    float radius58, value5c, radius60;
};
struct MeshShape { u8 pad[0x18]; Matrix33 rotation; u8 pad3c[0xa8-0x3c]; u8 flags; };
struct ActorHandle { u32 value; ActorHandle(u32 id) : value(id) {} };
struct ColliderGroup {
    u8 pad[0x14]; MeshShape* shape; Collision* primitive; u8 pad1c[0xc];
    GroupCallback* callback; short layer; u8 pad2e[0x44-0x2e]; u8 active;
    ColliderGroup();
};
struct Togegoma;
struct StateName_0010BDF0 { u8 storage[0x24]; StateName_0010BDF0(); ~StateName_0010BDF0(); };
struct StateMgrBase_0010A794 {
    int frames; signed char current, previous; u8 count, field7;
    int nameCount; StateName_0010BDF0* names; void* timeline;
    StateMgrBase_0010A794();
};
struct StateMgr : StateMgrBase_0010A794 {
    typedef void (Togegoma::*Action)();
    typedef void (Togegoma::*Exit)(int);
    Togegoma* owner; Action* enter; Action* execute; Exit* exit;
    StateMgr() : owner(0), enter(0), execute(0), exit(0) {}
};
struct MovementBase_0036C884 {
    MovementBase_0036C884(Togegoma*,bool);
    virtual void update();
    u8 pad[0x28-4];
    Vec3* target;
    u8 rest[0xf4 - 0x2c];
    u8 mode; u8 padf5[0x100-0xf5];
};
struct Movement : MovementBase_0036C884 {
    virtual void update();
    Callback onMove; Model* model; Collision* collision;
    Movement(Togegoma* o, Callback f) : MovementBase_0036C884(o,true), onMove(f), model(0), collision(0) {}
};
struct CollisionBinding_004EE484 {
    CollisionBinding_004EE484();
    u8 pad[0x24]; Vec3 direction; u16 category; u8 pad32[0x61-0x32]; u8 active; u8 pad62[2];
};
struct ActorBase_006ED844 {
    SEAD_RTTI_BASE(ActorBase_006ED844)
    virtual ~ActorBase_006ED844();
    u32 field4; Vec3 spawnPosition; u8 pad14[0x54-0x14]; short layer; u8 pad56[0x2cc-0x56]; u32 handle;
    ModelResource* resource;
    u8 pad2d4[3]; u8 removeRequested; u8 pad2d8[8]; u32 statusFlags; u8 pad2e4[0x320-0x2e4];
};
struct ActorPart_006D3818 {
    virtual int func_00544010(void*);
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void func_002C42E0();
    u8 timeline[0x20];
    EffectCtrl* effects;
    u8 pad348[0x354-0x348]; StateMgrBase_0010A794* actionState; u16 field358, stateCount; u8 pad35c[0x3a0-0x35c]; void* surface; void* secondSurface; u8 pad3a8[0x3d0-0x3a8];
};
struct Actor_006C7D70 : ActorBase_006ED844, ActorPart_006D3818 {
    Actor_006C7D70(const SpawnArgs&);
    Vec3 position;
    Vec3 motion;
    u32 field3e8; CollisionListener* callback; u8 rest3f0[0x40c-0x3f0];
};

struct Togegoma : Actor_006C7D70 {
    EffectHandle activeEffect;
    HitFilter hurtFilter, bodyFilter; HitInfo* hit; GroupCallback meshCallback; HitFilter actorCallback, bodyCallback;
    StateMgr state;
    Movement movement;
    CollisionBinding_004EE484 primaryBinding;
    float halfHeight; ColliderGroup* group604; Collision* pose; Collision* shape60c;
    ColliderGroup* group610; Collision* shape614; ColliderGroup* group618;
    float bodyHeight; Collision* shape620; CollisionBinding_004EE484 secondaryBinding; void* boundSurface;
    AnimCtrl* anim; AnimCtrl* eyeAnim; AnimCtrl* partAnim;
    Attachment* attachment; PartModel* partModel;
    float partScale; u32 field6a4, field6a8; u32 eyeAngle, angles[6], spinAngle;
    float recoil;
    u32 heading;
    int health; int bones[7]; int field6f4; float amplitude, speed, field700;
    Vec3 destination;
    Vec3 landing; Timer timer; int counter; float factor;
    Vec3 velocity;
    u8 phase, variant;
    u16 field73e, hits, field742;
    u8 cooldown;
    u8 field745, field746, invincible, damage, field749, field74a, visible, field74c, field74d, field74e, field74f, field750, field751, field752, field753, field754;

    Togegoma(const SpawnArgs&);
    virtual ~Togegoma();
    void func_00225FDC();
    void func_00225E24();
    void playEffect(const char*);
    void func_00227500(bool);
    void func_00226BBC();
    void func_00227CA4();
    void func_00227AD4();
    void func_002249B0();
    void func_00227894();
    void func_00225818();
    void func_00226D70();
    void func_002283D4();
    void func_002255D0(u32, int, bool, float, float);
    void func_00227EB0(float, float);
    int func_00224FB8(int,float);
    void func_002247BC();
    void func_0022713C();
    void func_002275F4();
    void func_002251F4();
    void func_00225A6C();
    void func_0022454C();
    bool func_00226880();
    void func_00227374();
    void func_00224D78();
    void func_002276F4();
    void func_00224184();
    void func_00225380();
    bool func_0022671C();
    void func_00225BAC();
    void func_0022469C();
    void func_00225784();
    bool func_00223FD0(int damage);
};

typedef char CheckActorSize[sizeof(Togegoma) == 0x758 ? 1 : -1];

extern "C" void func_00115C54(Vec3*, const Vec3&, const Vec3&);
extern "C" void func_0036C42C(Movement*);
extern "C" void func_0014F4EC(Model*);
extern "C" EffectHandle func_004A1B9C(EffectCtrl*, const char*);
struct SoundHandle;
extern "C" bool func_00150A84(Actor_006C7D70*, const SafeString_006F5980&, SoundHandle*);
extern "C" u32 func_004D80EC(const Vec3&, const Vec3&, u32);
extern "C" void func_0065E774(StateMgr*, signed char);

extern "C" void func_0016898C(AnimCtrl*, const Req5C&);
extern "C" void* func_00584C14(Model*, const SafeString_006F5980&);
extern "C" void func_004CEA18(Model*, bool, void*);
extern "C" int func_00564A78(Model*, const SafeString_006F5980&);
extern "C" void func_003521F0(void*, u32);
extern "C" void func_0014ED58(Model*);
extern "C" bool func_005811E8(const EffectHandle*);
extern "C" void func_004A3700(EffectInstance*);
extern "C" void func_0036C058(Movement*, int, int, bool);
extern "C" void func_0036BE78(Movement*);
extern "C" void func_002B1510(Togegoma*, const Vec3&, float);
extern "C" void func_00115C70(Vec3*, const Vec3&, const Vec3&);
extern "C" void func_00115D70(Vec3*, const Vec3&, float);
extern "C" void func_001119F4(Matrix34*, const Matrix34&);
extern "C" void func_004D8AEC(Matrix34*, u32, const Vec3&);
extern "C" void func_001157FC(Matrix34*, const Matrix34&, const Matrix34&);
extern "C" void func_0034CA24(HitInfo*);
extern "C" void func_0014E2A0(Actor_006C7D70*, Collision*, CollisionListener*, u32, int, int);
extern "C" void func_002B1740(Togegoma*, HitInfo*, const Vec3*);
extern "C" void func_00169A80(AnimCtrl*);
extern "C" void func_00168E9C(AnimCtrl*, Model*, int);
extern "C" Model* func_0014E428(Actor_006C7D70*, int, int, int, bool, int, int);
extern "C" Attachment* func_0054D89C(Actor_006C7D70*, u32);
extern "C" bool func_0014EB8C(CollisionBinding_004EE484*, CollisionShape*, void*, const ActorHandle&, short, CollisionListener*, u16);
extern "C" void func_0010BEC4(StateMgrBase_0010A794*, int, const SafeString_006F5980&);
extern "C" void func_004356B4(CollisionShape*);
extern "C" void func_0043625C(MeshShape*, const Vec3&);
extern "C" void func_004ED9C8(ColliderGroup*);
extern "C" void func_004A2F38(EffectInstance*, const Vec3&);
extern "C" void func_004CEAF0(Model*);
extern "C" void func_00491E80(Matrix34*, int, int, int);
extern "C" bool func_0051D2F4(u32*, u32, float, int, int);
extern "C" void func_00352210(void*, bool, float);
extern "C" bool func_0014EEC8(Togegoma*, Vec3&, const Vec3&, u32, float);
extern "C" bool func_001507D8(Actor_006C7D70*, const SafeString_006F5980&, SoundHandle*);
extern "C" float func_00115DC8(Vec3*);
extern "C" bool func_00115B68(Quaternion*, const Vec3&, const Vec3&);
extern "C" void func_00491404(Matrix33*, const Quaternion&);
extern "C" void func_001151EC(Matrix34*, const Matrix34&);
extern "C" void func_002917D4(PlayerState*, int, float);
extern "C" void func_002AE72C(Togegoma*, const Vec3&);
extern "C" void func_004F9874(int, Togegoma*, int);
extern "C" void func_00291FE0(PlayerState*, const Vec3&, float);
struct TrigEntry { float sine, sineDelta, cosine, cosineDelta; };
extern const TrigEntry data_006C3AB8[];
inline float sine(u32 angle)
{
    const TrigEntry& e = data_006C3AB8[angle >> 24];
    return e.sine + e.sineDelta * ((angle & 0xffffff) * (1.0f / 16777216.0f));
}
inline float cosine(u32 angle)
{
    const TrigEntry& e = data_006C3AB8[angle >> 24];
    return e.cosine + e.cosineDelta * ((angle & 0xffffff) * (1.0f / 16777216.0f));
}
#endif
