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


extern const u32 ro_006930B0;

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

struct ConfigOptions {
    signed char first, second, third, fourth, fifth;
    ConfigOptions(int a, int b, int c, int d, int e)
        : first(a), second(b), third(c), fourth(d), fifth(e) {}
};

struct Config_ct004FC6FC_dt004FC788 {
    Config_ct004FC6FC_dt004FC788(int, u32, int, int, const ConfigOptions&, int);
    ~Config_ct004FC6FC_dt004FC788();
    u32 state[0x48 / 4];
};

extern "C" Actor* func_00605918(SpawnArgs*);

extern const f32 ro_00698CD0;

extern const f32 ro_00698DF4;

struct Statics {
    static const f32* scale_0070AF38;
    static s64 invalid_0070AF40;
    static ZeroValue zero_0070AF48;
    static SafeString text_0070AF50;
    static SafeString text_0070AF58;
    static FixedList<5> list_00745E88;
    static Factory factory_00745EA8;
    static SafeString names_007460F0[11];
    static Config_ct004FC6FC_dt004FC788 config_00746148;
};

s64 Statics::invalid_0070AF40 = InvalidId().value;

ZeroValue Statics::zero_0070AF48;

SafeString Statics::names_007460F0[11] = {
    "walk",
    "eat_st",
    "eat_ed",
    "spit",
    "run",
    "damage",
    "piyopiyo",
    "jitabata",
    "appearance",
    "dead_st",
    "dead_ed"
};

Config_ct004FC6FC_dt004FC788 Statics::config_00746148(0, 0, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

SafeString Statics::text_0070AF50("twinkle");

SafeString Statics::text_0070AF58("RupeeSilver");

FixedList<5> Statics::list_00745E88;

const f32* Statics::scale_0070AF38 = &ro_00698DF4;

Factory Statics::factory_00745EA8(func_00605918, ro_006930B0, "EnemyRupeeLike", &list_00745E88, "\203\213\203s\201[\203\211\203C\203N", (scale_0070AF38 ? scale_0070AF38 : &ro_00698CD0), 0);
