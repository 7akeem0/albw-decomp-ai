// Static initialization for NpcKinSta (game init function 005A2494).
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

inline Text textFromLiteral(const char* literal)
{
    return Text(literal);
}

struct ListCounts {
    int size;
    int capacity;
    ListCounts(int count, int limit) : size(count), capacity(limit) {}
};

struct ActorList : ListCounts {
    Actor** entries;
    ActorList(int limit, Actor** buffer) : ListCounts(0, limit), entries(0)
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

extern "C" Actor* func_0060B38C(SpawnArgs*);
extern "C" const unsigned ro_00693824;

namespace NpcKinStaStatics {

Signed64 invalid_0070E2D8 = InvalidValue().value;

PackedZero zero_0070E2E0;

Text arrowNames_00775A0C[4] = {"N_ArrowT_00", "N_ArrowB_00", "N_ArrowL_00", "N_ArrowR_00"};

Animation_dt004C18C0 animations_0070E2E8[4] = {
    {textFromLiteral("wait"), 0xFF},
    {textFromLiteral("talk"), 0xFF},
    {textFromLiteral("step"), 0xFF},
    {textFromLiteral("walk"), 0xFF}
};

Tuning tuning_00775A2C(0.02f, 1.0f, 1.5f, 5.0f, 3.0f, 2.5f, 10, -18, -20, 15, 1, 1, 95, 180);

} // namespace NpcKinStaStatics

FixedActorList<5> list_007757A4;
ActorFactory factory_007757C4(func_0060B38C, ro_00693824, "NpcKinSta", &list_007757A4,
                              "\x4e\x50\x43\x83\x4c\x83\x93\x83\x58\x83\x5e", 0, 0);
