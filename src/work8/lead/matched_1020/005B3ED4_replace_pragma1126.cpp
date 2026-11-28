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


extern const u32 ro_006933C8;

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

extern "C" Actor* func_00603CB8(SpawnArgs*);

struct Statics {
    static Angle angle_0070BE10;
    static Angle angle_0070BE14;
    static s64 invalid_0070BE18;
    static ZeroValue zero_0070BE20;
    static SafeString names_0070BE28[1];
    static FixedList<5> list_00750988;
    static Factory factory_007509A8;
};

s64 Statics::invalid_0070BE18 = InvalidId().value;

ZeroValue Statics::zero_0070BE20;

SafeString Statics::names_0070BE28[1] = {
    "BoardFall"
};

Angle Statics::angle_0070BE10(417566.28125f);

Angle Statics::angle_0070BE14(35791396.0f);

FixedList<5> Statics::list_00750988;

Factory Statics::factory_007509A8(func_00603CB8, ro_006933C8, "MojBoardFall", &list_00750988, "\227\247\202\304\224\302", 0, 0);
