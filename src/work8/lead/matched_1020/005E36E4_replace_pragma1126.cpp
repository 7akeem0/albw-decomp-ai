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


extern const u32 ro_00693A3C;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(Actor** storage, int limit) : Counts(limit), entries(0) { bind(storage); }
    void bind(Actor** storage) { if (storage) entries = storage; }
};
template<int N> struct FixedList : ActorList {
    Actor* storage[N];
    FixedList() : ActorList(storage, N) {}
};
struct Factory_ct0019B51C_dt0019B5EC {
    Factory_ct0019B51C_dt0019B5EC(CreateActor, u32, const SafeString&, ActorList*, const SafeString&, const f32*, int);
    virtual ~Factory_ct0019B51C_dt0019B5EC();
    u8 state[0x248 - sizeof(void*)];
};
typedef Factory_ct0019B51C_dt0019B5EC Factory;

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_00608020(SpawnArgs*);

struct Statics {
    static Angle angle_00712760;
    static Angle angle_00712764;
    static Angle angle_00712768;
    static Angle angle_0071276C;
    static s64 invalid_00712770;
    static ZeroValue zero_00712778;
    static FixedList<5> list_0079A728;
    static Factory factory_0079A748;
    static SafeString names_0079A990[5];
};

s64 Statics::invalid_00712770 = InvalidId().value;

ZeroValue Statics::zero_00712778;

Angle Statics::angle_00712760(715827904.0f);

Angle Statics::angle_00712764(954437184.0f);

Angle Statics::angle_00712768(715827904.0f);

Angle Statics::angle_0071276C(954437184.0f);

SafeString Statics::names_0079A990[5] = {
    "  1 \203\213\203s\201[",
    "  5 \203\213\203s\201[",
    " 20 \203\213\203s\201[",
    " 50 \203\213\203s\201[",
    "100 \203\213\203s\201["
};

FixedList<5> Statics::list_0079A728;

Factory Statics::factory_0079A748(func_00608020, ro_00693A3C, "TagRupeeFountain", &list_0079A728, "\203\213\203s\201[\227N\202\253\217o\202\265\220\362", 0, 0);
