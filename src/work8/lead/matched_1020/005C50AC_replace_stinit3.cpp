// Static initialization for NpcCrossOldMan (game init function 005C50AC).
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

// Another entry class of the same layout, with its own destructor (004BDFF8).
struct Animation_dt004BDFF8 {
    Text name;
    unsigned metadata;
    ~Animation_dt004BDFF8();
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

    Tuning(float value8B4, float scale, float turnA, float turnB, float value8E8, int value8EC,
           signed char angle0, signed char angle1, signed char angle2, signed char angle3, signed char angle4,
           short low, short high, float shape)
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
    ActorOptions(const int& modeIn, const int& indexIn, const unsigned& entryIn, bool flagAIn, int flagBIn)
    {
        configure(modeIn, indexIn, entryIn, flagAIn, flagBIn);
    }

    void configure(const int& modeIn, const int& indexIn, const unsigned& entryIn, bool flagAIn, int flagBIn)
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

extern "C" Actor* func_00605EAC(SpawnArgs*);
extern "C" const unsigned ro_00693688;

namespace NpcCrossOldManStatics {

Signed64 invalid_0070DB68 = InvalidValue().value;

PackedZero zero_0070DB70;

Text arrowNames_007719DC[4] = {"N_ArrowT_00", "N_ArrowB_00", "N_ArrowL_00", "N_ArrowR_00"};

Text name_0070DB78("CrossForceTalk");

Text name_0070DB80("head_jnt");

Text name_0070DB88("chest_jnt");

Text name_0070DB90("cl_RhandA");

Animation_dt004C18C0 animations_0070DB98[4] = {{"wait", 0xFF}, {"talk", 0xFF}, {"step", 0xFF}, {"walk", 0xFF}};

Animation_dt004BDFF8 animations_0070DBC8[3] = {
    {textFromLiteral("wait"), 0xFF},
    {textFromLiteral("talk"), 0x1FF},
    {textFromLiteral("step"), 0x2FF}
};

Tuning tuning_007719FC(0.04f, 1.1f, 1.5f, 5.0f, 3.0f, 14, -18, -20, 15, 40, 1, 95, 180, 1.0f);

ActorOptions options_00771A24(0, -1, 0, true, true);

} // namespace NpcCrossOldManStatics

FixedActorList<5> list_00771774;
ActorFactory factory_00771794(func_00605EAC, ro_00693688, "NpcCrossOldMan", &list_00771774,
                              "\x82\xb7\x82\xea\x88\xe1\x82\xa2\x96\xea\x82\xb3\x82\xf1", 0, 0);
