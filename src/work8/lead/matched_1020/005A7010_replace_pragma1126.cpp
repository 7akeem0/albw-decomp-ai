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


extern const u32 ro_00693210;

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

struct Tuning_0078DB00 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0078DB00() : m0(0.0f), m4(1.0f), m8(0.0f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_00602F50(SpawnArgs*);

struct Statics {
    static Angle angle_0070F878;
    static s64 invalid_0070F880;
    static ZeroValue zero_0070F888;
    static SafeString names_0070F890[1];
    static FixedList<5> list_0078D878;
    static Factory factory_0078D898;
    static SafeString names_0078DAE0[4];
    static Tuning_0078DB00 state_0078DB00;
};

s64 Statics::invalid_0070F880 = InvalidId().value;

ZeroValue Statics::zero_0070F888;

SafeString Statics::names_0078DAE0[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

FixedList<5> Statics::list_0078D878;

Factory Statics::factory_0078D898(func_00602F50, ro_00693210, "ObjPendant", &list_0078D878, "\203y\203\223\203_\203\223\203g", 0, 0);

SafeString Statics::names_0070F890[1] = {
    "Pendant"
};

Tuning_0078DB00 Statics::state_0078DB00;

Angle Statics::angle_0070F878(35791396.0f);
