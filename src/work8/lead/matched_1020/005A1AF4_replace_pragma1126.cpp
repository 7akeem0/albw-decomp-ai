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


extern const u32 ro_006934EC;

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

extern "C" Actor* func_0060B248(SpawnArgs*);

struct Statics {
    static Angle angle_0070BDC0;
    static Angle angle_0070BDC4;
    static s64 invalid_0070BDC8;
    static ZeroValue zero_0070BDD0;
    static SafeString names_0070BDD8[1];
    static SafeString names_0070BDE0[1];
    static FixedList<5> list_00750240;
    static Factory factory_00750260;
};

s64 Statics::invalid_0070BDC8 = InvalidId().value;

ZeroValue Statics::zero_0070BDD0;

FixedList<5> Statics::list_00750240;

Factory Statics::factory_00750260(func_0060B248, ro_006934EC, "MojBeamos", &list_00750240, "\203r\203\200", 0, 0);

SafeString Statics::names_0070BDD8[1] = {
    "EfBeam"
};

SafeString Statics::names_0070BDE0[1] = {
    "EfBeam"
};

Angle Statics::angle_0070BDC0(119304648.0f);

Angle Statics::angle_0070BDC4(357913952.0f);
