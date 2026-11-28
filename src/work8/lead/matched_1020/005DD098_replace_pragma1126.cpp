// File-scope objects constructed by the game initializer at 005DD098.
struct Actor;
struct SpawnArgs;
typedef Actor* (*CreateActor)(SpawnArgs*);

// The string table and the temporary constructor arguments use the same eight-byte type.
struct Text_vt006F5980_dt00688D9C {
    const char* text;
    Text_vt006F5980_dt00688D9C(const char* value) : text(value) {}
    virtual ~Text_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef Text_vt006F5980_dt00688D9C Text;

struct InvalidId {
    long long value;
    InvalidId() : value(-1) {}
};


struct ZeroValue {
    long long value;
    ZeroValue() : value(0) {}
};


struct ListCounts {
    int count;
    int capacity;
    explicit ListCounts(int limit) : count(0), capacity(limit) {}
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

    // A zero limit leaves the list unbound. The array extent bounds any nonzero request.
    template<int N>
    ActorList(Actor* (&buffer)[N], unsigned limit) : ListCounts(limit < N ? limit : N), entries(0)
    {
        if (limit)
            entries = buffer;
    }
};

template<int Capacity>
struct FixedActorList : ActorList {
    Actor* storage[Capacity];

    FixedActorList() : ActorList(Capacity, storage) {}
    explicit FixedActorList(unsigned limit) : ActorList(storage, limit) {}
};

// The game defines the factory constructor and destructor out of line.
struct ActorFactory_ct0019B51C_dt0019B5EC {
    ActorFactory_ct0019B51C_dt0019B5EC(CreateActor create, unsigned id, const Text& name,
                                       ActorList* list, const Text& label, const float* tuning, int options);
    virtual ~ActorFactory_ct0019B51C_dt0019B5EC();
    CreateActor create;
    unsigned id;
    Text name;
    const float* tuning;
    unsigned char state[0x248 - 0x18];
};
typedef ActorFactory_ct0019B51C_dt0019B5EC ActorFactory;

extern "C" Actor* func_006080C8(SpawnArgs*);
extern "C" Actor* func_00608A20(SpawnArgs*);
extern "C" Actor* func_00607460(SpawnArgs*);
extern "C" Actor* func_00608140(SpawnArgs*);
extern "C" Actor* func_00607424(SpawnArgs*);
extern "C" Actor* func_00608104(SpawnArgs*);
extern "C" Actor* func_00606700(SpawnArgs*);
extern "C" Actor* func_00608FD4(SpawnArgs*);
extern "C" Actor* func_00609010(SpawnArgs*);
extern "C" Actor* func_0060904C(SpawnArgs*);
extern "C" const unsigned ro_00693604;
extern "C" const unsigned ro_00693608;
extern "C" const unsigned ro_0069360C;
extern "C" const unsigned ro_00693610;
extern "C" const unsigned ro_00693614;
extern "C" const unsigned ro_00693618;
extern "C" const unsigned ro_0069361C;
extern "C" const unsigned ro_00693620;
extern "C" const unsigned ro_00693624;
extern "C" const unsigned ro_00693628;

long long invalid_007087F0 = InvalidId().value;
ZeroValue zero_007087F8;

namespace AreaDrop {

Text names_0072D80C[] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

} // namespace AreaDrop

FixedActorList<5> list_0072BFFC(5);
ActorFactory factory_0072C01C(func_006080C8, ro_00693604,
    "AreaDropAppleTree", &list_0072BFFC, "\203\212\203\223\203S\227\216\211\272\203G\203\212\203A", 0, 0);

FixedActorList<5> list_0072C264;
ActorFactory factory_0072C284(func_00608A20, ro_00693608,
    "AreaDropKinStaTree", &list_0072C264, "\203L\203\223\203X\203^\227\216\211\272\203G\203\212\203A", 0, 0);

FixedActorList<5> list_0072C4CC;
ActorFactory factory_0072C4EC(func_00607460, ro_0069360C,
    "AreaDropOnSwitch", &list_0072C4CC, "\223\313\220i\203X\203C\203b\203`\203I\203\223\203G\203\212\203A", 0, 0);

FixedActorList<5> list_0072C734;
ActorFactory factory_0072C754(func_00608140, ro_00693610,
    "AreaDropRupeeTree", &list_0072C734, "\203\213\203s\201[\227\216\211\272\203G\203\212\203A", 0, 0);

FixedActorList<5> list_0072C99C;
ActorFactory factory_0072C9BC(func_00607424, ro_00693614,
    "AreaDropBombTree", &list_0072C99C, "\203o\203N\203_\203\223\227\216\211\272\203G\203\212\203A", 0, 0);

FixedActorList<5> list_0072CC04;
ActorFactory factory_0072CC24(func_00608104, ro_00693618,
    "AreaDropFairyTree", &list_0072CC04, "\227d\220\270\227\216\211\272\203G\203\212\203A", 0, 0);

FixedActorList<5> list_0072CE6C;
ActorFactory factory_0072CE8C(func_00606700, ro_0069361C,
    "AreaDropBeeTree", &list_0072CE6C, "\203n\203`\227\216\211\272\203G\203\212\203A", 0, 0);

FixedActorList<5> list_0072D0D4;
ActorFactory factory_0072D0F4(func_00608FD4, ro_00693620,
    "AreaDropRandom1Tree", &list_0072D0D4, "\203\211\203\223\203_\203\200\203\213\203s\201[\227\216\211\272\203G\203\212\203A", 0, 0);

FixedActorList<5> list_0072D33C(5);
ActorFactory factory_0072D35C(func_00609010, ro_00693624,
    "AreaDropRandom2Tree", &list_0072D33C, "\203\211\203\223\203_\203\200\227\216\211\272\203G\203\212\203A\201i\227d\220\270\202\310\202\265\201j", 0, 0);

FixedActorList<5> list_0072D5A4;
ActorFactory factory_0072D5C4(func_0060904C, ro_00693628,
    "AreaDropRandom3Tree", &list_0072D5A4, "\203\211\203\223\203_\203\200\227\216\211\272\203G\203\212\203A\201i\227d\220\270\202\240\202\350\201j", 0, 0);
