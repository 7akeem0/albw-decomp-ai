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


extern const u32 ro_0069388C;

extern const u32 ro_00693890;

extern const u32 ro_00693894;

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

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Tuning_0073B400 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0073B400() : m0(0.0f), m4(1.2000000476837158f), m8(-0.800000011920929f) {}
};

struct ConfigOptions {
    u8 first, second, third, fourth, fifth;
    ConfigOptions(int a, int b, int c, int d, int e)
        : first(a), second(b), third(c), fourth(d), fifth(e) {}
};

struct Config_ct004FC6FC_dt004FC788 {
    Config_ct004FC6FC_dt004FC788(int, u32, int, int, const ConfigOptions&, int);
    ~Config_ct004FC6FC_dt004FC788();
    u32 state[0x48 / 4];
};

extern "C" Actor* func_00603918(SpawnArgs*);

extern const f32 ro_00696400;

extern const f32 ro_006964A4;

extern const f32 ro_00696404;

extern const f32 ro_00696408;

struct Statics {
    static const f32* scale_0070A7F8;
    static const f32* scale_0070A7FC;
    static const f32* scale_0070A800;
    static Angle angle_0070A804;
    static Angle angle_0070A808;
    static Angle angle_0070A80C;
    static Angle angle_0070A810;
    static Angle angle_0070A814;
    static Angle angle_0070A818;
    static s64 invalid_0070A820;
    static ZeroValue zero_0070A828;
    static FixedList<5> list_0073AC80;
    static Factory factory_0073ACA0;
    static FixedList<5> list_0073AEE8;
    static Factory factory_0073AF08;
    static FixedList<5> list_0073B150;
    static Factory factory_0073B170;
    static SafeString names_0073B3B8[9];
    static Tuning_0073B400 state_0073B400;
    static Config_ct004FC6FC_dt004FC788 config_0073B40C;
};

s64 Statics::invalid_0070A820 = InvalidId().value;

ZeroValue Statics::zero_0070A828;

FixedList<5> Statics::list_0073AC80;

const f32* Statics::scale_0070A7F8 = &ro_006964A4;

Factory Statics::factory_0073ACA0(func_00603918, ro_0069388C, "EnemyEyegore", &list_0073AC80, "\227\316\203A\203C\203S\201[\203\213", (scale_0070A7F8 ? scale_0070A7F8 : &ro_00696400), 0);

FixedList<5> Statics::list_0073AEE8;

const f32* Statics::scale_0070A7FC = &ro_006964A4;

Factory Statics::factory_0073AF08(func_00603918, ro_00693890, "EnemyBlueEyegore", &list_0073AEE8, "\220\302\203A\203C\203S\201[\203\213", (scale_0070A7FC ? scale_0070A7FC : &ro_00696404), 0);

FixedList<5> Statics::list_0073B150;

const f32* Statics::scale_0070A800 = &ro_006964A4;

Factory Statics::factory_0073B170(func_00603918, ro_00693894, "EnemyRedEyegore", &list_0073B150, "\220\324\203A\203C\203S\201[\203\213", (scale_0070A800 ? scale_0070A800 : &ro_00696408), 0);

SafeString Statics::names_0073B3B8[9] = {
    "wait",
    "walk",
    "eye_close",
    "eye_open",
    "damage",
    "dead_st",
    "dead_ed",
    "piyopiyo",
    "jitabata"
};

Angle Statics::angle_0070A804(59652324.0f);

Angle Statics::angle_0070A808(83513256.0f);

Tuning_0073B400 Statics::state_0073B400;

Angle Statics::angle_0070A80C(-83513256.0f);

Angle Statics::angle_0070A810(47721860.0f);

Angle Statics::angle_0070A814(59652324.0f);

Angle Statics::angle_0070A818(5965232.5f);

Config_ct004FC6FC_dt004FC788 Statics::config_0073B40C(0, 1, 0, 0, ConfigOptions(0x0, 0x0, 0x0, 0xff, 0x2), 11);
