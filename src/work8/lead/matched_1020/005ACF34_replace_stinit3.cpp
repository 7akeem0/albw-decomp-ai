// Static initialization for NpcWoodGirl (game init function 005ACF34).
// armcc generates the init function, the vtable stores and the destructor registrations from the globals below.
typedef long long Signed64;

struct InvalidValue {
    Signed64 value;
    InvalidValue() : value(-1) {}
};

struct ZeroValue {
    Signed64 value;
    ZeroValue() : value(0) {}
};

struct BinaryAngle {
    unsigned value;
    explicit BinaryAngle(float degrees)
        : value(static_cast<unsigned>(static_cast<Signed64>(degrees * (4294967296.0f / 360.0f)))) {}
};

struct Actor;
struct SpawnArgs;
typedef Actor* (*CreateActor)(SpawnArgs*);

// String reference: vtable at 006F5980, empty destructor 00688D9C.
struct Text_vt006F5980_dt00688D9C {
    const char* text;
    Text_vt006F5980_dt00688D9C(const char* string) : text(string) {}
    virtual ~Text_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef Text_vt006F5980_dt00688D9C Text;

struct ListCounts {
    int size;
    int capacity;
    explicit ListCounts(int limit) : size(0), capacity(limit) {}
};

struct ActorList : ListCounts {
    Actor** entries;
    ActorList(int limit, Actor** buffer) : ListCounts(limit), entries(0)
    {
        if (buffer)
            entries = buffer;
        else
            capacity = 0;
    }
    void bind(Actor** buffer)
    {
        if (buffer)
            entries = buffer;
    }
};

template<int Capacity>
struct FixedActorList : ActorList {
    Actor* storage[Capacity];
    FixedActorList() : ActorList(Capacity, storage) {}
};


// Actor factory: constructor 0019B51C, destructor 0019B5EC (both defined elsewhere).
struct ActorFactory_ct0019B51C_dt0019B5EC {
    ActorFactory_ct0019B51C_dt0019B5EC(CreateActor create, unsigned id, const Text& name, ActorList* list,
                                       const Text& label, const float* tuning, int options);
    virtual ~ActorFactory_ct0019B51C_dt0019B5EC();
    CreateActor create;
    unsigned id;
    Text name;
    const float* tuning;
    unsigned char state[0x248 - 0x18];
};
typedef ActorFactory_ct0019B51C_dt0019B5EC ActorFactory;


// Animation entry: a name and a flag word; its destructor is defined elsewhere (004C18C0, shared by many files).
struct Animation_dt004C18C0 {
    Text name;
    unsigned metadata;
    ~Animation_dt004C18C0();
};
typedef Animation_dt004C18C0 Animation;

// 004C03B8 applies this record. It converts the signed angles from degrees.
struct Tuning {
    float actorValue8B4;
    float modelScale;
    float degrees8C4, degrees8C8;
    float actorValue8E8;
    float shapeScale;
    int count;
    short limitA, limitB;
    signed char angles[5];

    Tuning(float value8B4, float scale, float turnA, float turnB, float value8E8, float shape, int value8EC,
           signed char angle0, signed char angle1, signed char angle2,
           signed char angle3, signed char angle4, short low, short high)
    {
        actorValue8B4 = value8B4;
        modelScale = scale;
        degrees8C4 = turnA;
        degrees8C8 = turnB;
        actorValue8E8 = value8E8;
        shapeScale = shape;
        count = value8EC;
        limitA = low;
        limitB = high;
        angles[0] = angle0;
        angles[1] = angle1;
        angles[2] = angle2;
        angles[3] = angle3;
        angles[4] = angle4;
    }
};

#pragma pack(4)
struct PackedZero {
    long long value;
    PackedZero() : value(0) {}
};
#pragma pack()

extern "C" Actor* func_00603640(SpawnArgs*);
extern "C" const unsigned ro_006936F0;

// 00186CB4 constructs this actor. Its first base is 0x320 bytes and
// its second base supplies the virtual interface at actor offset 0x320.
struct RuntimeType;
struct WoodGirl;
struct StateManager;
struct Collision;
struct ResourceManager;
struct Heap;

struct Actor {
    virtual bool isDerivedFrom(const RuntimeType*) const;
    virtual void slot04();
    virtual const RuntimeType* runtimeType() const;
    virtual ~Actor();
    virtual void slot14_004BC61C();
    virtual void slot18_00613C98();
    virtual void slot1C_004C18C4();
    virtual void slot20_004BC9E8();
    virtual void slot24_004ECDE8();
    virtual void slot28_001E6AB4();
    virtual void slot2C_00588C58();
    virtual void slot30_004ECF00();
    virtual void slot34_004BFD14();
    virtual void slot38_0014E8FC();
    virtual void slot3C_002C40D8();
    virtual void slot40_004C0B24();
    virtual void slot44_0014E818();
    virtual void slot48_00521028();
    virtual void slot4C_005839C4();
    virtual void slot50_001E68F0();
    virtual void slot54_001E6908();
    virtual void slot58_001E6948();
    virtual void slot5C_004BCBE0();
    virtual void slot60_00583B90();
    virtual void slot64_006147AC();
    virtual void slot68_00614710();
    virtual void slot6C_001E6A54();
    virtual void slot70_00614748();
    virtual void slot74_00613E58();
    virtual void slot78_004BC550();
    virtual void slot7C_004BCB60();
    virtual void slot80_004BD5CC();
    virtual void slot84_004BFC10();
    virtual void slot88_00000000();
    virtual void slot8C_006143E4();
    virtual void slot90_004BC7B8();
    virtual void slot94_004BFE0C();
    virtual void slot98_004BD780();
    virtual void slot9C_0061411C();
    virtual void slotA0_00614684();
    virtual void slotA4_004C15E8();
    virtual void slotA8_004BE2E0();
    virtual void slotAC_004BD280();
    unsigned char fields04[0x32 - 4];
    unsigned short configuration;
    unsigned char fields34[0x320 - 0x34];
};

struct ActorInterface {
    virtual void* queryObject() const;
};

struct ActorOptions {
    int mode, modelIndex;
    unsigned entryIndex;
    bool useModel, enableActor;
    ActorOptions() : mode(0), modelIndex(0), entryIndex(0), useModel(false), enableActor(true) {}
};

typedef void (WoodGirl::*StateAction)();

struct StateName_ct0010BDF0 {
    char* text;
    int capacity;
    char storage[24];
    StateName_ct0010BDF0();
    virtual ~StateName_ct0010BDF0();
    virtual void assureTermination() const;
};

void* operator new[](unsigned size, Heap* heap, int alignment) throw();
void operator delete[](void*, Heap*, int) throw();
extern "C" void func_0010BEC4(StateManager*, int, const Text&);

struct StateManager {
    void* state;
    signed char current, previous;
    unsigned char count, flags;
    int nameCount;
    StateName_ct0010BDF0* names;
    unsigned scratch;
    WoodGirl* owner;
    StateAction *enter, *execute, *leave;

    void allocate(WoodGirl* actor, unsigned char n)
    {
        owner = actor;
        count = n;
        enter = new StateAction[n * 2];
        execute = enter + count;
        for (int i = 0; i < n * 2; ++i)
            enter[i] = 0;
        leave = new StateAction[count];
        for (int i = 0; i < count; ++i)
            leave[i] = 0;
        if (n > 0) {
            StateName_ct0010BDF0* buffer = new (static_cast<Heap*>(0), 4) StateName_ct0010BDF0[n];
            if (buffer) {
                nameCount = n;
                names = buffer;
            }
        }
    }

    void set(int i, const Text& label, StateAction begin, StateAction update, StateAction end)
    {
        func_0010BEC4(this, i, label);
        enter[i] = begin;
        execute[i] = update;
        leave[i] = end;
    }
};

struct NpcBase_ct006149EC : Actor, ActorInterface {
    unsigned char fields324[0x354 - 0x324];
    StateManager* activeStates;
    unsigned char fields358[2];
    short stateCount;
    unsigned char fields35C[0x3d4 - 0x35c];
    float positionComponent;
    unsigned char fields3D8[0x40c - 0x3d8];
    Collision* collision;
    unsigned char fields410[0x7fc - 0x410];
    float movementScale;
    unsigned char fields800[0x853 - 0x800];
    unsigned char animationA, field854, animationB;
    unsigned char fields856[0x8ac - 0x856];
    unsigned flags;
    unsigned char fields8B0[8];
    float movementRate;
    unsigned char fields8BC[0x960 - 0x8bc];
    StateManager states;
    int initialState;
    unsigned char stateFlags[4];

    NpcBase_ct006149EC(SpawnArgs*, int, int, const ActorOptions&);
};

struct FadeBase_ct003673F4_dt0036746C {
    unsigned char fields04[0x38 - 4];
    explicit FadeBase_ct003673F4_dt0036746C(int kind = 3);
    virtual bool isDerivedFrom(const RuntimeType*) const;
    virtual void slot04();
    virtual const RuntimeType* runtimeType() const;
    virtual ~FadeBase_ct003673F4_dt0036746C();
};
struct GlassFade_vt006E8014 : FadeBase_ct003673F4_dt0036746C {
    virtual bool isDerivedFrom(const RuntimeType*) const;
    virtual const RuntimeType* runtimeType() const;
    virtual ~GlassFade_vt006E8014();
};

struct EffectBase_ct002E1BB4_dt002E1B70 {
    unsigned char fields[0x14];
    explicit EffectBase_ct002E1BB4_dt002E1B70(int);
    ~EffectBase_ct002E1BB4_dt002E1B70();
};

struct EffectState : EffectBase_ct002E1BB4_dt002E1B70 {
    unsigned values[11];
    float first, second;
    EffectState() : EffectBase_ct002E1BB4_dt002E1B70(0), first(0), second(0)
    {
        for (int i = 0; i < 11; ++i)
            values[i] = 0;
    }
};

struct FilterColor {
    unsigned char r, g, b, a;
    FilterColor() : r(255), g(255), b(255), a(255) {}
};

struct WoodGirl : NpcBase_ct006149EC {
    GlassFade_vt006E8014 fade;
    short filterDuration;
    unsigned char variant, filterFlags;
    EffectState effect;

    explicit WoodGirl(SpawnArgs*);
    virtual bool isDerivedFrom(const RuntimeType*) const;
    virtual ~WoodGirl();
    virtual void slot28_001E6AB4();
    virtual void slot54_001E6908();
    virtual void slot74_00613E58();
    virtual void slot90_004BC7B8();
};

typedef char CheckWoodGirlSize[sizeof(WoodGirl) == 0xA10 ? 1 : -1];
typedef char CheckManagerSize[sizeof(StateManager) == 0x24 ? 1 : -1];

extern "C" ResourceManager* data_0070BB80;
extern "C" bool func_00588BF0(Actor*, int);
extern "C" void func_0027033C(ResourceManager*, const Text&, const FilterColor&, int);
extern "C" void func_0036720C(GlassFade_vt006E8014*, short, short, short, int, int, bool);
extern "C" void func_004BE114(WoodGirl*, int, int, const Text&, Animation*);
extern "C" void func_004BD474(WoodGirl*);
extern "C" void func_00613D54(WoodGirl*, int, int);
extern "C" void func_004C03B8(WoodGirl*, const Tuning&);
extern "C" void func_004BDB2C(WoodGirl*, Collision*, float);
extern "C" void func_004BC8D8(WoodGirl*);

// The read-only member-function pointer pairs at 006A0760. States without
// an exit callback share the null member pointer at offset 0x10.
struct WoodGirlActions {
    StateAction waitEnter, waitUpdate, none;
    StateAction walkEnter, walkUpdate;
    StateAction eventEnter, eventUpdate;
    StateAction endEnter, endUpdate, endLeave;
    StateAction hideEnter, hideUpdate, hideLeave;
    StateAction surpriseEnter, surpriseUpdate;
};
extern "C" const WoodGirlActions ro_006A0760;

namespace NpcWoodGirlStatics {
    extern Animation animations_0070F050[7];
    extern Tuning tuning_00780F88;
}

WoodGirl::WoodGirl(SpawnArgs* args)
    : NpcBase_ct006149EC(args, 0, 6, ActorOptions()), fade(), filterDuration(0),
      variant(0), filterFlags(0), effect()
{
    variant = static_cast<unsigned char>(configuration);
    if (variant == 1) {
        if (func_00588BF0(this, 0) && !func_00588BF0(this, 1)) {
            static FilterColor color;
            if (data_0070BB80)
                func_0027033C(data_0070BB80, "Environment/GlassFilter.bch", color, -1);
            filterDuration = 175;
            func_0036720C(&fade, 1, 350, 400, 0, 3, true);
        }
    } else if (variant == 2) {
        positionComponent -= 0.5f;
        movementScale = 0.2f;
        animationB = 5;
        animationA = 4;
        flags |= 0x10;
    }

    func_004BE114(this, 7, 0, "\x92\x62\x96\xe8\x89\xae\x82\xcc\x91\xa7\x8e\x71",
                  NpcWoodGirlStatics::animations_0070F050);
    states.allocate(this, 6);
    activeStates = &states;
    stateCount = 6;
    const WoodGirlActions& actions = ro_006A0760;
    states.set(0, "cState_Wait", actions.waitEnter, actions.waitUpdate, actions.none);
    states.set(1, "cState_Walk", actions.walkEnter, actions.walkUpdate, actions.none);
    states.set(2, "cState_Event", actions.eventEnter, actions.eventUpdate, actions.none);
    states.set(3, "cState_EventEnd", actions.endEnter, actions.endUpdate, actions.endLeave);
    states.set(4, "cState_Hide", actions.hideEnter, actions.hideUpdate, actions.hideLeave);
    states.set(5, "cState_Surprise", actions.surpriseEnter, actions.surpriseUpdate, actions.none);

    if (variant == 10) {
        func_004BD474(this);
        func_00613D54(this, 0, 0);
        initialState = 0;
    } else {
        func_00613D54(this, initialState, 0);
    }
    func_004C03B8(this, NpcWoodGirlStatics::tuning_00780F88);
    if (variant == 2)
        func_004BDB2C(this, collision, 1.0f);
    else if (variant == 10)
        func_004BDB2C(this, collision, 2.0f);
    movementRate = variant == 3 ? 0.06f : 0.1f;
    func_004BC8D8(this);
}


namespace NpcWoodGirlStatics {

Signed64 invalid_0070F040 = InvalidValue().value;

PackedZero zero_0070F048;

Text arrowNames_00780F68[4] = {"N_ArrowT_00", "N_ArrowB_00", "N_ArrowL_00", "N_ArrowR_00"};

Animation_dt004C18C0 animations_0070F050[7] = {{"wait", 0xFF}, {"talk", 0xFF}, {"step", 0xFF}, {"walk", 0xFF}, {"wait_sit", 0xFF}, {"talk_sit", 0xFF}, {"run", 0xFF}};

Tuning tuning_00780F88(0.04f, 0.96f, 1.5f, 5.0f, 3.0f, 0.5f, 15, -20, -20, 15, 30, 30, 95, 180);

} // namespace NpcWoodGirlStatics

FixedActorList<5> list_00780D00;
ActorFactory factory_00780D20(func_00603640, ro_006936F0, "NpcWoodGirl", &list_00780D00,
                              "\x92\x62\x96\xe8\x89\xae\x82\xcc\x91\xa7\x8e\x71", 0, 0);
