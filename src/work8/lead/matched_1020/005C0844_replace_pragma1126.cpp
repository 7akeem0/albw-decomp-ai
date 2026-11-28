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


extern const u32 ro_00693234;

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

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_006054D8(SpawnArgs*);

struct Statics {
    static Angle angle_0070F6D0;
    static s64 invalid_0070F6D8;
    static ZeroValue zero_0070F6E0;
    static SafeString names_0070F6E8[1];
    static FixedList<5> list_0078A8D4;
    static Factory factory_0078A8F4;
    static SafeString names_0078AB3C[4];
    static SafeString names_0078AB5C[6];
};

s64 Statics::invalid_0070F6D8 = InvalidId().value;

ZeroValue Statics::zero_0070F6E0;

SafeString Statics::names_0078AB3C[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

Angle Statics::angle_0070F6D0(119304648.0f);

SafeString Statics::names_0078AB5C[6] = {
    "fly",
    "glide",
    "landing",
    "wait",
    "grooming",
    "hopping"
};

SafeString Statics::names_0070F6E8[1] = {
    "LittleBird"
};

FixedList<5> Statics::list_0078A8D4;

Factory Statics::factory_0078A8F4(func_006054D8, ro_00693234, "ObjLittleBird", &list_0078A8D4, "\217\254\222\271", 0, 0);
