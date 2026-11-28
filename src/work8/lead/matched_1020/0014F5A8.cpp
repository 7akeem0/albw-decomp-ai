// Layouts reconstructed from the function and its callees.
typedef unsigned char Byte;

struct Vec3 {
    float x, y, z;

    void set(const Vec3& value) {
        x = value.x;
        y = value.y;
        z = value.z;
    }
};

// Each default constructor supplies the argument for the next level.
struct RequestArgs_004331A0 {
    RequestArgs_004331A0();
    Vec3* origin;
    unsigned value, option8, actorHandle;
    short actorId;
    unsigned flags, category;
};
typedef RequestArgs_004331A0 RequestArgs;
struct PositionArgs_00436384 : RequestArgs {
    PositionArgs_00436384(const RequestArgs& args = RequestArgs());
    const Vec3* current;
    const Vec3* previous;
    float distance;
    Byte option28, option29;
};
typedef PositionArgs_00436384 PositionArgs;
extern "C" const Vec3 bss_007A9260;
struct Request : PositionArgs {
    Request(const PositionArgs& defaults = PositionArgs())
        : PositionArgs(defaults), scale(0.0f), offset(bss_007A9260) {}
    float scale;
    Vec3 offset;
};

struct Manager;
struct LayerOwner;
struct LayerTarget;
struct Settings;
struct LayerState {
    virtual void slot00();
    Byte pad004[0x20 - 4];
    LayerOwner* owner;
    LayerTarget* target;
    Settings* settings;
    Byte pad02c[0x40 - 0x2c];
};
struct Gate {
    Byte pad[0x23];
    Byte disabled;
};

// The actor has a secondary vtable at +0x320. Slots 14 and 15 take this base.
struct Control {
    virtual void slot00(); virtual void slot01(); virtual void slot02();
    virtual void slot03(); virtual void slot04(); virtual void slot05();
    virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13();
    virtual void selectFirst();
    virtual void selectSecond();
};
struct Actor;
struct ControlState : Control {
    LayerState layerState;   // Actor + 0x324
    Actor* owner;
};

struct Pending {
    Byte bits;
    bool test(unsigned mask) const { return (bits & mask) != 0; }
    void clear(unsigned mask) { bits &= ~mask; }
};

struct ActorPrefix {
    virtual void slot00();
    Byte pad004[0x54 - 4];
    short id;
    Byte pad056[0x2cc - 0x56];
    unsigned handle;
    Gate* gate;
    Byte pad2d4[0x320 - 0x2d4];
};

struct Actor : ActorPrefix, ControlState {
    Vec3 previous;
    Byte pad374[0x38c - 0x374];
    signed char state38c;
    signed char first, second;
    signed char state38f, state390;
    Byte pad391;
    Byte layer, alternateLayer, setting;
    Byte pad395[2];
    Pending pending;
    unsigned options, options2, category;
    Byte pad3a4[0x3b8 - 0x3a4];
    unsigned mode;
    Byte pad3bc[0x3d0 - 0x3bc];
    Vec3 current;
    Byte pad3dc[0x3ec - 0x3dc];
    unsigned value;
};

extern "C" {
    extern Manager* data_00709D28;
    bool func_004A9F98(Manager*, Request*, unsigned, float, float);
    void func_0035227C(LayerState*, int);
    void func_004D0194(Settings*, int);
    void func_004D0268(Settings*, int);
}

static void setActorFields(Request& request, Actor* actor, unsigned flags)
{
    request.actorHandle = actor->handle;
    request.flags = flags;
    request.actorId = actor->id;
    request.category = actor->category;
}

struct FloatPair { float x, y; };
extern "C" FloatPair data_00706E38;

// The game calls this reset out of line. Its body is visible for register allocation.
extern "C" __attribute__((noinline)) void func_0014F0B0(Actor* actor)
{
    data_00706E38.y = -3.402823466e38f;
    data_00706E38.x = -3.402823466e38f;
    actor->setting = 0;
    actor->alternateLayer = 0;
    actor->layer = 0;
    actor->options = 0;
    actor->options2 = 0;
    actor->state390 = 0;
    actor->second = 0;
    actor->state38f = 0;
    actor->first = 0;
    actor->state38c = 0;
}

static bool dispatch(Actor* actor, Request& request)
{
    func_0014F0B0(actor);
    return func_004A9F98(data_00709D28, &request, actor->mode, 2.0f, 4.0f);
}

extern "C" bool func_0014F5A8(Actor* actor, Vec3* origin,
                             const Vec3& offset, unsigned flags, float scale)
{
    Request request;
    Vec3 previous(actor->previous);
    request.value = actor->value;
    request.origin = origin;
    request.previous = &previous;
    request.current = &actor->current;
    request.scale = scale;
    request.offset.set(offset);
    setActorFields(request, actor, flags);

    bool result = dispatch(actor, request);
    if (actor->pending.test(1) && (actor->options & 0x80)) {
        if (actor->first)
            actor->selectFirst();
        else if (actor->second)
            actor->selectSecond();
        actor->pending.clear(1);
    }
    if (!actor->pending.test(2)) {
        if (actor->pending.test(4))
            func_0035227C(&actor->layerState, actor->alternateLayer);
        else
            func_0035227C(&actor->layerState, actor->layer);
    }
    if (actor->gate && !actor->gate->disabled) {
        Settings* settings = actor->layerState.settings;
        if (settings) {
            func_004D0194(settings, actor->layer);
            func_004D0268(settings, actor->setting);
        }
    }
    return result;
}
