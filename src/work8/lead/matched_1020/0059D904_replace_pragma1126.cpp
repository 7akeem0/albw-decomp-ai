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


extern const u32 ro_006930EC;

struct Counts {
    int size, capacity;
    Counts(int n, int limit) : size(n), capacity(limit) {}
};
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

struct Tuning_00782588 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_00782588() : m0(0.15000000596046448f), m4(0.25f), m8(0.30000001192092896f) {}
};

struct Tuning_00782594 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_00782594() : m0(0.15000000596046448f), m4(0.25f), m8(0.4000000059604645f) {}
};

extern "C" Actor* func_0060ADA4(SpawnArgs*);

struct Statics {
    static s64 invalid_0070F300;
    static ZeroValue zero_0070F308;
    static FixedList<5> list_00782320;
    static Factory factory_00782340;
    static Tuning_00782588 state_00782588;
    static Tuning_00782594 state_00782594;
};

s64 Statics::invalid_0070F300 = InvalidId().value;

ZeroValue Statics::zero_0070F308;

Tuning_00782588 Statics::state_00782588;

Tuning_00782594 Statics::state_00782594;

FixedList<5> Statics::list_00782320;

Factory Statics::factory_00782340(func_0060ADA4, ro_006930EC, "ObjArrow", &list_00782320, "\226\356", 0, 0);
