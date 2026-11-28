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


extern const u32 ro_00693908;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(0), entries(0) { capacity = limit; bind(storage); }
    void bind(Actor** storage) { if (storage) entries = storage; }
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

extern "C" Actor* func_00604A5C(SpawnArgs*);

extern const f32 ro_00698ED0;

struct Statics {
    static const f32* scale_0070AF78;
    static Angle angle_0070AF7C;
    static s64 invalid_0070AF80;
    static ZeroValue zero_0070AF88;
    static SafeString names_0070AF90[1];
    static FixedList<5> list_007464A8;
    static Factory factory_007464C8;
    static SafeString names_00746710[28];
    static Config_ct004FC6FC_dt004FC788 config_007467F0;
};

s64 Statics::invalid_0070AF80 = InvalidId().value;

ZeroValue Statics::zero_0070AF88;

SafeString Statics::names_00746710[28] = {
    "up",
    "up_ed",
    "down_st",
    "down",
    "wait",
    "charge_st",
    "charge",
    "beam_st",
    "beam",
    "beam_ed",
    "bear_st",
    "bear",
    "bear_ed",
    "damage",
    "up_ed_bf",
    "down_st_bf",
    "wait_bf",
    "damage_bf",
    "bear_st_bf",
    "bear_bf",
    "bear_ed_bf",
    "up_ed_demo",
    "end_st",
    "end_ed",
    "opening",
    "down_st_bf_1",
    "down_st_1",
    "down_1"
};

SafeString Statics::names_0070AF90[1] = {
    "end_st"
};

Angle Statics::angle_0070AF7C(5368709.0f);

Config_ct004FC6FC_dt004FC788 Statics::config_007467F0(0, 1, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_007464A8;

const f32* Statics::scale_0070AF78 = 0;

Factory Statics::factory_007464C8(func_00604A5C, ro_00693908, "EnemySandBoss", &list_007464A8, "\215\273\224\231\202\314\220_\223a\203{\203X", (scale_0070AF78 ? scale_0070AF78 : &ro_00698ED0), 0);
