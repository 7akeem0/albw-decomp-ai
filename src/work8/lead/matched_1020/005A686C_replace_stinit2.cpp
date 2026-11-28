// Static initialization for NpcSoldier (game init function 005A686C).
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
    // storage-first form: clear, then set capacity and bind the storage
    ActorList(Actor** buffer, int limit) : ListCounts(0), entries(0)
    {
        capacity = limit;
        bind(buffer);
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

template<int Capacity>
struct BoundActorList : ActorList {
    Actor* storage[Capacity];
    BoundActorList() : ActorList(storage, Capacity) {}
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

// Single named entry; its destructor is defined elsewhere (004BCBA0).
struct NamedEntry_dt004BCBA0 {
    Text name;
    ~NamedEntry_dt004BCBA0();
};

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

// Creation options read by the actor's base constructor 004C18E0 (index at +4, entry index at +8, flags at +0xc/+0xd).
struct ActorOptions {
    int mode, modelIndex;
    unsigned entryIndex;
    bool flagA, flagB;
    ActorOptions(const int& modeIn, const int& indexIn, const unsigned& entryIn, bool flagAIn, bool flagBIn)
    {
        set(modeIn, indexIn, entryIn, flagAIn, flagBIn);
    }
    void set(int modeIn, int indexIn, unsigned entryIn, bool flagAIn, bool flagBIn)
    {
        mode = modeIn;
        modelIndex = indexIn;
        entryIndex = entryIn;
        flagA = flagAIn;
        flagB = flagBIn;
    }
};

#pragma pack(4)
struct PackedZero {
    long long value;
    PackedZero() : value(0) {}
};
#pragma pack()

extern "C" Actor* func_00602E08(SpawnArgs*);
extern "C" const unsigned ro_006936AC;

namespace NpcSoldierStatics {

Signed64 invalid_0070EE38 = InvalidValue().value;

PackedZero zero_0070EE40;

Text arrowNames_0077FF78[4] = {"N_ArrowT_00", "N_ArrowB_00", "N_ArrowL_00", "N_ArrowR_00"};

Animation_dt004C18C0 animations_0070EE50[7] = {{"wait", 0xFF}, {"talk", 0xFF}, {"step", 0xFF}, {"walk", 0xFF}, {"cut", 0xFF}, {"cutturn", 0xFF}, {"clean", 0xFF}};

NamedEntry_dt004BCBA0 items_0070EE48[1] = {{"item"}};

Tuning tuning_0077FF98(0.05f, 1.0f, 1.5f, 5.0f, 3.0f, 1.2f, 14, -18, -20, 15, 30, 20, 90, 180);

ActorOptions options_0077FFC0(1, 0, 0, false, true);

} // namespace NpcSoldierStatics

FixedActorList<5> list_0077FD10;
ActorFactory factory_0077FD30(func_00602E08, ro_006936AC, "NpcSoldier", &list_0077FD10,
                              "NPC\x95\xba\x8em", 0, 0);
