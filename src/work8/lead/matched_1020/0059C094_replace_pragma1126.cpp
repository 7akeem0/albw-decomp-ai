// Static initializer for MojDiary at 0059C094.
// The namespace-scope objects below generate the initialization and destructor registrations.
typedef long long Signed64;

struct InvalidValue {
    Signed64 value;
    InvalidValue() : value(-1) {}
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
    ListCounts(int initial, int limit) : size(initial), capacity(limit) {}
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
};

template<int Capacity>
struct FixedActorList : ActorList {
    Actor* storage[Capacity];
    FixedActorList() : ActorList(Capacity, storage) {}
};

// Actor factory: constructor 0019B51C, destructor 0019B5EC (both defined elsewhere).
struct ActorFactory_ct0019B51C_dt0019B5EC {
    ActorFactory_ct0019B51C_dt0019B5EC(CreateActor create, unsigned id, const Text& name, ActorList* list,
                                       const Text& label, const float* scale, int options);
    virtual ~ActorFactory_ct0019B51C_dt0019B5EC();
    CreateActor create;
    unsigned id;
    Text name;
    const float* scale;  // +0x14, defaults to the float at 0069305C
    unsigned char state[0x248 - 0x18];
};
typedef ActorFactory_ct0019B51C_dt0019B5EC ActorFactory;


struct PackedZero {
    long long value;
    PackedZero() : value(0) {}
};


extern "C" Actor* func_0060AB4C(SpawnArgs*);
extern "C" const unsigned ro_0069353C;

namespace DiaryStatics {

Signed64 invalid_0070BEF0 = InvalidValue().value;
PackedZero zero_0070BEF8;

Text arrowNames_007535A0[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

Text stateNames_007535C0[2] = {"open", "close"};

} // namespace DiaryStatics

FixedActorList<5> list_00753338;
ActorFactory factory_00753358(func_0060AB4C, ro_0069353C, "MojDiary", &list_00753338,
                              "\203\211\203\224\203\102\203\111\202\314\223\372\213\114", 0, 0);
