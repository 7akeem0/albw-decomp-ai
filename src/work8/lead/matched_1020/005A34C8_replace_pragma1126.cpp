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


extern const u32 ro_00693288;

struct Counts { int size, capacity; Counts(int n, int limit) : size(n), capacity(limit) {} };
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(0, limit), entries(0) { if (storage) entries = storage; }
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

struct Tuning_0078CC1C {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0078CC1C() : m0(0.0f), m4(1.5f), m8(0.0f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_0060B570(SpawnArgs*);

struct Statics {
    static Angle angle_0070F808;
    static s64 invalid_0070F810;
    static ZeroValue zero_0070F818;
    static FixedList<5> list_0078C9B4;
    static Factory factory_0078C9D4;
    static Tuning_0078CC1C state_0078CC1C;
};

s64 Statics::invalid_0070F810 = InvalidId().value;

ZeroValue Statics::zero_0070F818;

Tuning_0078CC1C Statics::state_0078CC1C;

Angle Statics::angle_0070F808(894784896.0f);

FixedList<5> Statics::list_0078C9B4;

Factory Statics::factory_0078C9D4(func_0060B570, ro_00693288, "ObjMedusa", &list_0078C9B4, "\203\201\203f\203\205\201[\203T\212\342", 0, 0);
