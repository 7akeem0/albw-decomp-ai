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


extern const u32 ro_0069323C;

extern const u32 ro_00693240;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(limit), entries(0) { if (storage) entries = storage; }
};
template<int N> struct FixedList : ActorList {
    Actor* storage[N];
    FixedList() : ActorList(N, storage) {}
};
struct Factory_ct0019B51C_dt0019B5EC {
    Factory_ct0019B51C_dt0019B5EC(CreateActor, u32, const SafeString&, ActorList*, const SafeString&, const f32*, int);
    virtual ~Factory_ct0019B51C_dt0019B5EC();
    u8 state[0x248 - sizeof(void*)];
};
typedef Factory_ct0019B51C_dt0019B5EC Factory;

struct Tuning_00783FE0 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_00783FE0() : m0(0.0f), m4(0.25f), m8(0.0f) {}
};

extern "C" Actor* func_00606318(SpawnArgs*);

struct Statics {
    static s64 invalid_0070F398;
    static ZeroValue zero_0070F3A0;
    static FixedList<5> list_00783B10;
    static Factory factory_00783B30;
    static FixedList<5> list_00783D78;
    static Factory factory_00783D98;
    static Tuning_00783FE0 state_00783FE0;
};

s64 Statics::invalid_0070F398 = InvalidId().value;

ZeroValue Statics::zero_0070F3A0;

Tuning_00783FE0 Statics::state_00783FE0;

FixedList<5> Statics::list_00783B10;

Factory Statics::factory_00783B30(func_00606318, ro_0069323C, "ObjCreepeeBomb", &list_00783B10, "\203N\203\212\201[\203s\201[\202\314\224\232\222e", 0, 0);

FixedList<5> Statics::list_00783D78;

Factory Statics::factory_00783D98(func_00606318, ro_00693240, "ObjIceCreepeeBomb", &list_00783D78, "\203A\203C\203X\203N\203\212\201[\203s\201[\202\314\224\232\222e", 0, 0);
