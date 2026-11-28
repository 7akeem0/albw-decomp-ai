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


extern const u32 ro_006932AC;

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

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_00605408(SpawnArgs*);

struct Statics {
    static Angle angle_0070F378;
    static Angle angle_0070F37C;
    static Angle angle_0070F380;
    static s64 invalid_0070F388;
    static ZeroValue zero_0070F390;
    static FixedList<5> list_007838A8;
    static Factory factory_007838C8;
};

s64 Statics::invalid_0070F388 = InvalidId().value;

ZeroValue Statics::zero_0070F390;

Angle Statics::angle_0070F378(1073741824.0f);

Angle Statics::angle_0070F37C(0.0f);

Angle Statics::angle_0070F380(357913952.0f);

FixedList<5> Statics::list_007838A8;

Factory Statics::factory_007838C8(func_00605408, ro_006932AC, "ObjBowOfLight", &list_007838A8, "\214\365\202\314\213|\226\356", 0, 0);
