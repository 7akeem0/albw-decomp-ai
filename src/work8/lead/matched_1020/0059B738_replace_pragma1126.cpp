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


extern const u32 ro_0069356C;

extern const u32 ro_00693570;

extern const u32 ro_00693574;

extern const u32 ro_00693578;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(Actor** storage, int limit) : Counts(limit), entries(0) { bind(storage); }
    ActorList(int limit, Actor** storage) : Counts(0), entries(0) { capacity = limit; bind(storage); }
    void bind(Actor** storage) { if (storage) entries = storage; }
};
template<int N> struct FixedList : ActorList {
    Actor* storage[N];
    FixedList() : ActorList(storage, N) {}
};
template<int N> struct BoundList : ActorList {
    Actor* storage[N];
    BoundList() : ActorList(N, storage) {}
};
struct Factory_ct0019B51C_dt0019B5EC {
    Factory_ct0019B51C_dt0019B5EC(CreateActor, u32, const SafeString&, ActorList*, const SafeString&, const f32*, int);
    virtual ~Factory_ct0019B51C_dt0019B5EC();
    u8 state[0x248 - sizeof(void*)];
};
typedef Factory_ct0019B51C_dt0019B5EC Factory;

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_0060AA40(SpawnArgs*);

struct Statics {
    static Angle angle_0070D510;
    static Angle angle_0070D514;
    static Angle angle_0070D518;
    static s64 invalid_0070D520;
    static ZeroValue zero_0070D528;
    static FixedList<5> list_0076BA80;
    static Factory factory_0076BAA0;
    static FixedList<5> list_0076BCE8;
    static Factory factory_0076BD08;
    static FixedList<5> list_0076BF50;
    static Factory factory_0076BF70;
    static BoundList<5> list_0076C1B8;
    static Factory factory_0076C1D8;
};

s64 Statics::invalid_0070D520 = InvalidId().value;

ZeroValue Statics::zero_0070D528;

Angle Statics::angle_0070D510(715827904.0f);

Angle Statics::angle_0070D514(143165584.0f);

Angle Statics::angle_0070D518(310192096.0f);

FixedList<5> Statics::list_0076BA80;

Factory Statics::factory_0076BAA0(func_0060AA40, ro_0069356C, "MassRock", &list_0076BA80, "\212\342(\217\254)", 0, 0);

FixedList<5> Statics::list_0076BCE8;

Factory Statics::factory_0076BD08(func_0060AA40, ro_00693570, "MassRockL", &list_0076BCE8, "\212\342(\221\345)", 0, 0);

FixedList<5> Statics::list_0076BF50;

Factory Statics::factory_0076BF70(func_0060AA40, ro_00693574, "MassRockSDark", &list_0076BF50, "\212\342(\203h\203N\203\215)", 0, 0);

BoundList<5> Statics::list_0076C1B8;

Factory Statics::factory_0076C1D8(func_0060AA40, ro_00693578, "MassRockLDark", &list_0076C1B8, "\212\342\221\345(\210\305)", 0, 0);
