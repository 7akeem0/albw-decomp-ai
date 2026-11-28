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


extern const u32 ro_006932D8;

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

struct Tuning_00799D5C {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_00799D5C() : m0(0.0f), m4(3.0f), m8(0.5f) {}
};

extern "C" Actor* func_006056D8(SpawnArgs*);

struct Statics {
    static s64 invalid_00712708;
    static ZeroValue zero_00712710;
    static FixedList<5> list_00799AF4;
    static Factory factory_00799B14;
    static Tuning_00799D5C state_00799D5C;
};

s64 Statics::invalid_00712708 = InvalidId().value;

ZeroValue Statics::zero_00712710;

Tuning_00799D5C Statics::state_00799D5C;

FixedList<5> Statics::list_00799AF4;

Factory Statics::factory_00799B14(func_006056D8, ro_006932D8, "TagLightFocus", &list_00799AF4, "\222\215\226\332\223_\223\224\203\211\203C\203g\203^\203O", 0, 0);
