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


extern const u32 ro_0069357C;

extern const u32 ro_00693580;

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

extern "C" Actor* func_0060A4A8(SpawnArgs*);

struct Statics {
    static Angle angle_0070D4F0;
    static Angle angle_0070D4F4;
    static Angle angle_0070D4F8;
    static s64 invalid_0070D500;
    static ZeroValue zero_0070D508;
    static FixedList<5> list_0076B5B0;
    static Factory factory_0076B5D0;
    static FixedList<5> list_0076B818;
    static Factory factory_0076B838;
};

s64 Statics::invalid_0070D500 = InvalidId().value;

ZeroValue Statics::zero_0070D508;

Angle Statics::angle_0070D4F0(715827904.0f);

Angle Statics::angle_0070D4F4(143165584.0f);

Angle Statics::angle_0070D4F8(310192096.0f);

FixedList<5> Statics::list_0076B5B0;

Factory Statics::factory_0076B5D0(func_0060A4A8, ro_0069357C, "MassPotLight", &list_0076B5B0, "\232\342\201i\214\365:Mass\201j", 0, 0);

FixedList<5> Statics::list_0076B818;

Factory Statics::factory_0076B838(func_0060A4A8, ro_00693580, "MassPotSkull", &list_0076B818, "\232\342\201i\203h\203N\203\215:Mass\201j", 0, 0);
