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


extern const u32 ro_006939EC;

extern const u32 ro_006939F4;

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

struct Tuning_007946A0 {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    f32 m10;
    f32 m14;
    Tuning_007946A0() : m0(0.0f), m4(0.0f), m8(0.0f), mc(0.0f), m10(0.5f), m14(-1.0f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_0060561C(SpawnArgs*);

extern const f32 ro_006A2CA4;

struct Statics {
    static Angle angle_0070FA78;
    static s64 invalid_0070FA80;
    static ZeroValue zero_0070FA88;
    static FixedList<5> list_007941D0;
    static Factory factory_007941F0;
    static FixedList<5> list_00794438;
    static Factory factory_00794458;
    static Tuning_007946A0 state_007946A0;
};

s64 Statics::invalid_0070FA80 = InvalidId().value;

ZeroValue Statics::zero_0070FA88;

Tuning_007946A0 Statics::state_007946A0;

Angle Statics::angle_0070FA78(-357913952.0f);

FixedList<5> Statics::list_007941D0;

Factory Statics::factory_007941F0(func_0060561C, ro_006939EC, "ObjTainonWall", &list_007941D0, "\203^\203C\203m\203\223\224\262\202\257\217o\202\265\214\212", &ro_006A2CA4, 0);

FixedList<5> Statics::list_00794438;

Factory Statics::factory_00794458(func_0060561C, ro_006939F4, "EnemyTainonFake", &list_00794438, "\203^\203C\203m\203\223(\213U)", &ro_006A2CA4, 0);
