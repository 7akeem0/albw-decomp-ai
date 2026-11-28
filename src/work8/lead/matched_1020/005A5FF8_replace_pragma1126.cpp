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


extern const u32 ro_00693534;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(limit), entries(storage) {  }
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

extern "C" Actor* func_00602A1C(SpawnArgs*);

struct Statics {
    static s64 invalid_0070BEE0;
    static ZeroValue zero_0070BEE8;
    static FixedList<5> list_007530A8;
    static Factory factory_007530C8;
    static SafeString names_00753310[3];
    static SafeString names_00753328[2];
};

s64 Statics::invalid_0070BEE0 = InvalidId().value;

ZeroValue Statics::zero_0070BEE8;

FixedList<5> Statics::list_007530A8;

Factory Statics::factory_007530C8(func_00602A1C, ro_00693534, "MojCurtain", &list_007530A8, "\203J\201[\203e\203\223", 0, 0);

SafeString Statics::names_00753310[3] = {
    "wait",
    "fire",
    "cut"
};

SafeString Statics::names_00753328[2] = {
    "fire",
    "cut"
};
