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


extern const u32 ro_00693258;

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

struct Tuning_00785AB8 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_00785AB8() : m0(1.2000000476837158f), m4(10.0f), m8(0.8500000238418579f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_006092E8(SpawnArgs*);

struct Statics {
    static Angle angle_0070F440;
    static s64 invalid_0070F448;
    static ZeroValue zero_0070F450;
    static FixedList<5> list_00785850;
    static Factory factory_00785870;
    static Tuning_00785AB8 state_00785AB8;
};

s64 Statics::invalid_0070F448 = InvalidId().value;

ZeroValue Statics::zero_0070F450;

Tuning_00785AB8 Statics::state_00785AB8;

Angle Statics::angle_0070F440(536870912.0f);

FixedList<5> Statics::list_00785850;

Factory Statics::factory_00785870(func_006092E8, ro_00693258, "ObjEventStoneBeauty", &list_00785850, "\203C\203x\203\223\203g\227p\202\267\202\327\202\267\202\327\220\316", 0, 0);
