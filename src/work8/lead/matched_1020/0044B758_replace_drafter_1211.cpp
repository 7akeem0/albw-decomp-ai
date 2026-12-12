typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

struct SafeText_006F5980 {
    virtual void assure() const;
    const char* mText;
    SafeText_006F5980(const char* text) : mText(text) {}
};

struct StateMgr {
    char mData[4];
    void func_0066CC58(s8);
};

struct FlagOwner {
    char mUnknown00[0x16];
    struct Flags {
        u16 value;
        void change(u16 mask, bool enabled) {
            if (enabled)
                value |= mask;
            else
                value &= ~mask;
        }
    } mFlags;
};

struct Child {
    char mUnknown00[0x5d];
    u8 mAltActive;
    char mUnknown5e;
    u8 mActive;
    void update(int on, int mode);
};

struct Event {
    char mUnknown00[0x0d];
    u8 mFirst;
    u8 mSecond;
    bool active() const { return mFirst == 1 && mSecond == 1; }
};

#include "sead_rtti.h"
template<class D, class T>
inline bool IsDerivedFrom(T* obj) {
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return obj && obj->checkDerivedRuntimeTypeInfo(ti);
}
struct Obj { virtual void vf0(); virtual void vf1(); SEAD_RTTI_BASE(Obj) };
struct P_006F6504 : Obj { SEAD_RTTI_OVERRIDE(P_006F6504, Obj) };
struct EventObject : P_006F6504 {
    SEAD_RTTI_OVERRIDE(EventObject, P_006F6504)
    u8 pad[0x78];
    u8 m7C;
};
struct G { u8 pad[0x44]; Obj* m44; };
extern G* data_0070B728;
struct Manager;
struct Runtime;
extern Manager* data_007142C8;
extern Runtime* data_0070B850;

extern "C" float sqrtf(float);
struct Vec2 {
    float x, y;
    Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
    float distance(const Vec2& p) const {
        float dx = x - p.x;
        float dy = y - p.y;
        return sqrtf(dx * dx + dy * dy);
    }
    float length() const { return sqrtf(x * x + y * y); }
};
struct Runtime {
    char pad[0x10];
    Vec2 position;
    Vec2 samplePosition() const { return position; }
};

template<class T, int N>
struct Slots {
    T entries[N];
    T& at(int i) {
        T* p = entries;
        if ((unsigned)i < N)
            p += i;
        return *p;
    }
};
class Actor {
public:
    char mUnknown00[0x14];
    FlagOwner* mControlFlags;
    char mUnknown18[0x140];
    StateMgr mState;
    char mUnknown15c[0x2c];
    Slots<Event*, 4> mEvents;
    char mUnknown1a8[0x70];
    s8 mResetRequested;
    char mUnknown209[3];
    Child* mPrimary;
    Child* mSecondary;
    void* mOverlay;
    char mUnknown218[0x18];
    FlagOwner* mStatusFlags;
    char mUnknown234[0x2c];
    float mSpeed;
    Vec2 mCorrection;
    Vec2 mPosition;
    Vec2 mPrevious;
    bool mTracking;
    char pad27d[3];
    u32 mTimer;
    s8 mPending;
    char mUnknown285[0x0c];
    s8 mSoundEnabled;
    s8 mMode;
    s8 mSecondaryMode;

    void setTouchEnabled(bool enabled) { mStatusFlags->mFlags.change(0x40, enabled); }

    Event* eventAt(s32 index) {
        return mEvents.at(index);
    }
};

extern "C" void func_00449FD0(Actor*, s32);
extern "C" u32 func_0044A798(Actor*);

extern "C" u32 func_0058DE90(Manager*);
extern "C" u32 func_0051B0B4(Manager*);
extern "C" void func_00533078(Child*, const SafeText_006F5980&, u32);
extern "C" void func_00449C40(Actor*);
extern "C" void func_0044AEC8(Actor*);
extern "C" void func_00448A94(Actor*);
extern "C" void func_004484E0(Actor*);
extern "C" void func_00449B1C(Actor*);
extern "C" bool func_0058D8C8(Manager*);
extern "C" void func_0044D0EC(Manager*);
extern "C" void func_0044AFE8(Actor*);
extern "C" bool func_0058E1A8(Manager*);
extern "C" void func_004727B8(void*, s32);
extern "C" void func_0047E8C4(void*, s32, s32);
extern "C" void func_0046A1D4(void*, s32);
extern "C" bool func_00522958(Runtime*);

inline void Child::update(int on, int mode) { func_0047E8C4(this, on, mode); }

inline s32 updateControls(Actor* actor) {
    s32 moving = actor->mMode;
    for (s32 i = 0; i < 4; ++i) {
        Event* event = actor->eventAt(i);
        if (event->active())
            moving = 1;
    }

    if (!func_0058D8C8(data_007142C8))
        moving = 1;

    if (func_0058DE90(data_007142C8) &&
        func_0051B0B4(data_007142C8) &&
        (actor->mStatusFlags->mFlags.value & 8)) {
        if (actor->mResetRequested) {
            func_0044D0EC(data_007142C8);
            func_0044AFE8(actor);
        }
        moving = 1;
    }

    if (func_0058E1A8(data_007142C8))
        moving = 1;

    func_004727B8(actor->mPrimary, (moving ^ 1));
    actor->mSecondary->update(moving ^ 1, actor->mSecondaryMode);
    func_0046A1D4(actor->mOverlay, (moving ^ 1));
    actor->setTouchEnabled(actor->mMode == 0);

    return moving;
}
inline void updateMotion(Actor* actor)
{
    func_00448A94(actor);
    func_004484E0(actor);
    func_00449B1C(actor);
    func_0044AEC8(actor);

    s32 moving = updateControls(actor);
    if (actor->mControlFlags->mFlags.value & 0x10) {
        float distance = actor->mPosition.distance(actor->mPrevious);
        bool stopped = actor->mCorrection.length() < 2.0f && distance < 8.0f;
        if (!(actor->mTimer & (moving - 1))) {
            if (stopped) actor->mTimer = 20;
        } else if (stopped & ~moving) {
            actor->mState.func_0066CC58(3);
        }
    }
    if (!func_00522958(data_0070B850))
        actor->mTracking = false;
    Vec2 current = data_0070B850->samplePosition();
    actor->mPrevious = actor->mPosition;
    actor->mPosition = current;
}

inline bool shouldMove(Actor* actor) {
    Child* primary = actor->mPrimary;
    if (primary->mActive || !primary->mAltActive) {
        actor->mSoundEnabled = 0;
        actor->mState.func_0066CC58(3);
        return false;
    }

    Child* secondary = actor->mSecondary;
    if (secondary->mActive || secondary->mAltActive) {
        if (actor->mSecondaryMode ||
            (func_0058DE90(data_007142C8) &&
             func_0051B0B4(data_007142C8)))
            actor->mState.func_0066CC58(4);
        if (!actor->mSecondary->mActive)
            return false;
    } else {
        Obj* obj = data_0070B728->m44;
        if (!IsDerivedFrom<EventObject>(obj))
            obj = 0;
        EventObject* object = static_cast<EventObject*>(obj);
        if (object && object->m7C == 3) {
            return true;
        }

        if (actor->mPending) {
            actor->mState.func_0066CC58(9);
        } else {
            updateMotion(actor);
        }
        return false;
    }
    func_00533078(actor->mSecondary, SafeText_006F5980("SE_S_MAP_KINSTA_ON_AREA"), 0);
    return false;
}
void func_0044B758(Actor* actor)
{
    func_00449FD0(actor, 1);
    if (actor->mTimer) --actor->mTimer;
    if (func_0044A798(actor))
        return;

    if (shouldMove(actor)) {
            func_00449C40(actor);
            if (actor->mSpeed <= 0.0f)
                actor->mSpeed = 1.0f;
            func_0044AEC8(actor);
    }
}
