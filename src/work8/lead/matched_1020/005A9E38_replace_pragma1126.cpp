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


extern const u32 ro_00693A24;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(limit) { if (storage) entries = storage; }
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

extern "C" Actor* func_006030D4(SpawnArgs*);

extern const f32 ro_006977B8;

extern const f32 ro_00697834;

struct Statics {
    static const f32* scale_0070AC38;
    static s64 invalid_0070AC40;
    static ZeroValue zero_0070AC48;
    static FixedList<5> list_00740F48;
    static Factory factory_00740F68;
    static SafeString names_007411B0[8];
    static Config_ct004FC6FC_dt004FC788 config_007411F0;
};

s64 Statics::invalid_0070AC40 = InvalidId().value;

ZeroValue Statics::zero_0070AC48;

FixedList<5> Statics::list_00740F48;

const f32* Statics::scale_0070AC38 = &ro_00697834;

Factory Statics::factory_00740F68(func_006030D4, ro_00693A24, "EnemyKuLand", &list_00740F48, "\227\244\217\343\203N\201[", (scale_0070AC38 ? scale_0070AC38 : &ro_006977B8), 0);

SafeString Statics::names_007411B0[8] = {
    "wait",
    "run",
    "water_to_field_st",
    "water_to_field_ed",
    "damage",
    "jitabata",
    "piyopiyo",
    "dead"
};

Config_ct004FC6FC_dt004FC788 Statics::config_007411F0(0, 1, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);
