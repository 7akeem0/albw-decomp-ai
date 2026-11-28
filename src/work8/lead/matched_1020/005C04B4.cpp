// Static initialization of an actor factory (game init function 005C04B4).
// armcc generates the init function and the destructor registration from the global definitions below.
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

extern "C" Actor* func_00605460(SpawnArgs*);
extern "C" const unsigned ro_00693118;

namespace ObjFirePillarStatics {

// The guarded block in 00248370 constructs this table once.
const Text* effectNames()
{
    static const Text names[] = {
        "EfFlamePillar", "EfFlamePillarLv1", "EfFlamePillarLv2"
    };
    return names;
}

Signed64 invalid_0070F4A8 = InvalidValue().value;
ZeroValue zero_0070F4B0;

struct Vector3 {
    float x, y, z;
    Vector3() : x(0.0f), y(0.0f), z(0.0f) {}
};

Vector3 vector_007865B0;

BinaryAngle angle_0070F4A4(15.0f);

} // namespace ObjFirePillarStatics

using namespace ObjFirePillarStatics;

FixedActorList<5> list_00786348;
ActorFactory factory_00786368(func_00605460, ro_00693118,
                              "ObjFirePillar", &list_00786348,
                              "\211\316\222\214", 0, 0);
