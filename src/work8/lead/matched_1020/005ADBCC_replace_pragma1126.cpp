// File-scope objects constructed by the game initializer at 005ADBCC.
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

extern "C" Actor* func_00603798(SpawnArgs*);
extern "C" Actor* func_00605434(SpawnArgs*);
extern "C" const unsigned ro_00693184;
extern "C" const unsigned ro_006931B4;
extern "C" const unsigned ro_006931B8;
extern "C" const unsigned ro_006931BC;
extern "C" const unsigned ro_006931C0;
extern "C" const unsigned ro_006931C4;
extern "C" const unsigned ro_006931C8;
extern "C" const unsigned ro_006931CC;
extern "C" const unsigned ro_006931D0;
extern "C" const unsigned ro_006931D4;
extern "C" const unsigned ro_006931D8;

long long invalid_0070FA10 = InvalidId().value;
ZeroValue zero_0070FA18;

namespace ShopDisplay {

Text names_00793A18[] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

Text names_00793A38[] = {
    "PotShop",
    "Bee",
    "twinkle"
};

Text names_00793A50[] = {
    "DisplayBee",
    "DisplayFairy"
};

} // namespace ShopDisplay

FixedActorList<5> list_00791FA0(5);
ActorFactory factory_00791FC0(func_00603798, ro_00693184,
    "ObjRentalItem", &list_00791FA0, "\203\214\203\223\203^\203\213\203A\203C\203e\203\200", 0, 0);

FixedActorList<5> list_00792208;
ActorFactory factory_00792228(func_00603798, ro_006931B4,
    "ObjGtEvBottleEmpty", &list_00792208, "\203r\203\223", 0, 0);

FixedActorList<5> list_00792470;
ActorFactory factory_00792490(func_00603798, ro_006931B8,
    "ObjPotShop", &list_00792470, "\203N\203X\203\212\203K\203\201", 0, 0);

FixedActorList<5> list_007926D8;
ActorFactory factory_007926F8(func_00603798, ro_006931BC,
    "ObjHeartShop", &list_007926D8, "\223X\224\204\202\350\202\314\203n\201[\203g", 0, 0);

FixedActorList<5> list_00792940;
ActorFactory factory_00792960(func_00603798, ro_006931C0,
    "ObjStoneBeauty", &list_00792940, "\203X\203x\203X\203x\220\316", 0, 0);

FixedActorList<5> list_00792BA8;
ActorFactory factory_00792BC8(func_00603798, ro_006931C4,
    "ObjGtEvShield", &list_00792BA8, "\223X\224\204\202\350\202\314\217\202", 0, 0);

FixedActorList<5> list_00792E10;
ActorFactory factory_00792E30(func_00603798, ro_006931C8,
    "ObjFruitEscape", &list_00792E10, "\203h\203\215\203\223\202\314\211\312\216\300", 0, 0);

FixedActorList<5> list_00793078;
ActorFactory factory_00793098(func_00603798, ro_006931CC,
    "ObjFruitStop", &list_00793078, "\203_\203\212\203A\203\223\202\314\211\312\216\300", 0, 0);

FixedActorList<5> list_007932E0;
ActorFactory factory_00793300(func_00603798, ro_006931D0,
    "ObjGtEvHintGlasses", &list_007932E0, "\203q\203\223\203g\203\201\203K\203l", 0, 0);

FixedActorList<5> list_00793548;
ActorFactory factory_00793568(func_00605434, ro_006931D4,
    "ObjDisplayBee", &list_00793548, "\223X\224\204\202\350\202\314\203n\203`", 0, 0);

FixedActorList<5> list_007937B0;
ActorFactory factory_007937D0(func_00605434, ro_006931D8,
    "ObjDisplayFairy", &list_007937B0, "\223X\224\204\202\350\202\314\227d\220\270", 0, 0);
