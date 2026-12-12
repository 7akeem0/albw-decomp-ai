struct EnemyPrimary {
    virtual bool isType(const void*) const;
    virtual void slot04(); virtual void slot08(); virtual void slot0c();
    virtual void slot10(); virtual void slot14(); virtual void slot18();
    virtual void update();
    char unknown004[0x320 - 4];
};
struct EnemySecondary { virtual void secondarySlot00(); };
struct Timeline { void func_00352210(bool enabled, float frame); };

struct Class_006CE630;
struct StateMgr {
    typedef void (Class_006CE630::*Action)();
    typedef void (Class_006CE630::*ExitAction)(int);
    unsigned frame;
    signed char current, previous;
    unsigned char stateCount;
    char unknown07[0x10 - 7];
    Timeline* timeline;
    Class_006CE630* owner;
    Action* onEnter;
    Action* onExecute;
    ExitAction* onExit;

    void func_00660490(signed char next);
    void execute() {
        (owner->*onExecute[current])();
        ++frame;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};

struct Vec3 { float x, y, z; };
struct Mat33 {
    float elements[3][3];
    Mat33(int pitch, int yaw, int roll) { func_00491624(pitch, yaw, roll); }
    void func_00491624(int, int, int);
};
struct Attribute;
struct Holder151;
struct Track {
    unsigned target;
    const unsigned& targetId() const { return target; }
};
struct TargetManager;
struct Effect {
    char pad0[0x74];
    Vec3 scale;
    char pad80[0x164 - 0x80];
    unsigned flags;
};
struct EffectLink { char pad0[0x18]; Effect* effect; };

struct EnemyBase : EnemyPrimary, EnemySecondary {
    char unknown324[0x3dc - 0x324];
    Vec3 velocity;
    int yaw;
    char pad3ec[0x41c - 0x3ec];
    Holder151* model;
    char pad420[0x430 - 0x420];
    Attribute* first;
    Attribute* second;
    Track* track;
    char pad43c[0x8bc - 0x43c];
};

struct Class_006CE630 : EnemyBase {
    virtual void update();
    StateMgr states;
    char pad8e0[0xa00 - 0x8e0];
    bool changed;
    void checkTrack();
    char padA01[7];
    int airborneFrames;
    char padA0c[0xa44 - 0xa0c];
    EffectLink* effectLink;
};

extern TargetManager* data_0070FB60;
extern "C" {
bool func_004F70A8(EnemyBase*);
bool func_004F8998(EnemyBase*, bool, bool*);
unsigned func_005568E8(TargetManager*);
signed char func_00520EE4(EnemyBase*);
bool func_00521060(EnemyBase*);
float func_004F944C();
float func_004F898C();
void func_004F48F0(EnemyBase*);
void func_004F5588(EnemyBase*);
void func_004F5BD8(EnemyBase*, const unsigned*, bool);

void func_0015133C(Holder151*, const void*);
void func_004CF478(Effect*, int, int);
void func_0026171C(EffectLink*, int, const void*, const void*);
}

inline float clampMin(float value, float lower) {
    if (value < lower)
        value = lower;
    return value;
}

inline void Class_006CE630::checkTrack() {
    
    if (!track->targetId())
        return;
    const unsigned& trackedTarget = track->targetId();
    const unsigned active = func_005568E8(data_0070FB60);
    if (trackedTarget != active)
        changed = true;
}

extern "C" void func_00263E4C(Class_006CE630* self)
{
    if (!func_004F70A8(self))
        return;
    if (self->states.current != 7) {
        self->checkTrack();
        if (func_004F8998(self, false, 0))
            self->states.func_00660490(7);
    }
    self->states.execute();

    if (!func_00520EE4(self)) {
        if (func_00521060(self)) {
            self->airborneFrames = 0;
            self->velocity.y = func_004F944C();
        } else if (self->states.current != 7) {
            if (self->airborneFrames > 10 && self->states.current != 0 && self->states.current != 8)
                self->states.func_00660490(0);
            ++self->airborneFrames;
            self->velocity.y = clampMin(self->velocity.y - func_004F898C(), -0.2f);
        }
    }

    func_004F48F0(self);
    func_004F5588(self);
    func_004F5BD8(self, 0, false);
    Mat33 rotation(0, self->yaw, 0);
    func_0015133C(self->model, &rotation);

    if (self->effectLink) {
        if ((self->states.current == 6 || self->states.current == 11) &&
            static_cast<int>(self->states.frame) <= 34) {
            func_004CF478(self->effectLink->effect, 1, 0);
            float scale = 1.0f;
            if (static_cast<int>(self->states.frame) < 20)
                scale = static_cast<int>(self->states.frame) * 0.05f;
            Effect* effect = self->effectLink->effect;
            effect->flags |= 0x40000000;
            effect->scale.x = scale;
            effect->scale.y = scale;
            effect->scale.z = scale;
        } else {
            func_004CF478(self->effectLink->effect, 0, 0);
        }
        func_0026171C(self->effectLink, 0, 0, 0);
    }
}













