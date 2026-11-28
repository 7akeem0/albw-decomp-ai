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


extern const u32 ro_00693200;

extern const u32 ro_00693204;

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

struct Tuning_0078D5E4 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0078D5E4() : m0(0.0f), m4(0.0f), m8(0.0f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_00606478(SpawnArgs*);

struct Statics {
    static Angle angle_0070F850;
    static s64 invalid_0070F858;
    static ZeroValue zero_0070F860;
    static FixedList<5> list_0078D114;
    static Factory factory_0078D134;
    static FixedList<5> list_0078D37C;
    static Factory factory_0078D39C;
    static Tuning_0078D5E4 state_0078D5E4;
};

s64 Statics::invalid_0070F858 = InvalidId().value;

ZeroValue Statics::zero_0070F860;

Tuning_0078D5E4 Statics::state_0078D5E4;

Angle Statics::angle_0070F850(238609296.0f);

FixedList<5> Statics::list_0078D114;

Factory Statics::factory_0078D134(func_00606478, ro_00693200, "ObjOctorokRock", &list_0078D114, "\203I\203N\203^\203\215\203b\203N\212\342", 0, 0);

FixedList<5> Statics::list_0078D37C;

Factory Statics::factory_0078D39C(func_00606478, ro_00693204, "ObjSlarokRock", &list_0078D37C, "\203X\203\211\203\215\203b\203N\212\342", 0, 0);
