typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef long long s64;
typedef float f32;

struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* s) : text(s) {}
    virtual ~SafeString_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef SafeString_vt006F5980_dt00688D9C SafeString;

struct InvalidId { s64 value; InvalidId() : value(-1) {} };

struct ZeroValue { s64 value; ZeroValue() : value(0) {} };

struct Actor;
struct SpawnArgs;
typedef Actor* (*CreateActor)(SpawnArgs*);


extern const u32 ro_0069332C;

extern const u32 ro_00693330;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(0), entries(0) { capacity = limit; bind(storage); }
    ActorList(Actor** storage, int limit) : Counts(limit), entries(0) { if (storage) entries = storage; }
    void bind(Actor** storage) { if (storage) entries = storage; }
};
template<int N> struct FixedList : ActorList {
    Actor* storage[N];
    FixedList() : ActorList(N, storage) {}
};
template<int N> struct BoundList : ActorList {
    Actor* storage[N];
    BoundList() : ActorList(storage, N) {}
};
struct Factory_ct0019B51C_dt0019B5EC {
    Factory_ct0019B51C_dt0019B5EC(CreateActor, u32, const SafeString&, ActorList*, const SafeString&, const f32*, int);
    virtual ~Factory_ct0019B51C_dt0019B5EC();
    u8 state[0x248 - sizeof(void*)];
};
typedef Factory_ct0019B51C_dt0019B5EC Factory;

extern "C" Actor* func_00608518(SpawnArgs*);

extern "C" Actor* func_006084EC(SpawnArgs*);

struct Statics {
    static s64 invalid_0070BF30;
    static ZeroValue zero_0070BF38;
    static SafeString names_0070BF40[1];
    static SafeString names_0070BF48[1];
    static BoundList<5> list_00753AC8;
    static Factory factory_00753AE8;
    static FixedList<5> list_00753D30;
    static Factory factory_00753D50;
};

s64 Statics::invalid_0070BF30 = InvalidId().value;

ZeroValue Statics::zero_0070BF38;

SafeString Statics::names_0070BF40[1] = {
    "open"
};

SafeString Statics::names_0070BF48[1] = {
    "open"
};

BoundList<5> Statics::list_00753AC8;

Factory Statics::factory_00753AE8(func_00608518, ro_0069332C, "MojDoorSwitchWind", &list_00753AC8, "\203X\203C\203b\203`\224\340\201i\225\227\202\314\212\331\223\374\214\373\201j", 0, 0);

FixedList<5> Statics::list_00753D30;

Factory Statics::factory_00753D50(func_006084EC, ro_00693330, "MojDoorSwitchEast", &list_00753D30, "\203X\203C\203b\203`\224\340\201i\223\214\202\314\220_\223a\223\374\214\373\201j", 0, 0);
