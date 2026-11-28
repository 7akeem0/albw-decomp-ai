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


extern const u32 ro_00693974;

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

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct ConfigOptions {
    signed char first, second, third, fourth, fifth;
    ConfigOptions(int a, int b, int c, int d, int e)
        : first(a), second(b), third(c), fourth(d), fifth(e) {}
};

struct NamedConfig_ct004FC5F8_dt004FC788 {
    NamedConfig_ct004FC5F8_dt004FC788(const SafeString&, int, u32, int, const ConfigOptions&, int);
    ~NamedConfig_ct004FC5F8_dt004FC788();
    u32 state[0x48 / 4];
};

extern "C" Actor* func_0060396C(SpawnArgs*);

extern const f32 ro_00696D40;

extern const f32 ro_00696DCC;

struct Statics {
    static const f32* scale_0070AA38;
    static Angle angle_0070AA3C;
    static Angle angle_0070AA40;
    static Angle angle_0070AA44;
    static Angle angle_0070AA48;
    static Angle angle_0070AA4C;
    static Angle angle_0070AA50;
    static s64 invalid_0070AA58;
    static ZeroValue zero_0070AA60;
    static FixedList<5> list_0073DEC4;
    static Factory factory_0073DEE4;
    static SafeString names_0073E12C[12];
    static NamedConfig_ct004FC5F8_dt004FC788 config_0073E18C;
};

s64 Statics::invalid_0070AA58 = InvalidId().value;

ZeroValue Statics::zero_0070AA60;

SafeString Statics::names_0073E12C[12] = {
    "wait",
    "walk",
    "run",
    "shock",
    "guard",
    "crash",
    "damage",
    "dead_st",
    "dead_ed",
    "piyopiyo",
    "jitabata",
    "approach"
};

Angle Statics::angle_0070AA3C(11930465.0f);

Angle Statics::angle_0070AA40(95443720.0f);

Angle Statics::angle_0070AA44(477218592.0f);

Angle Statics::angle_0070AA48(477218592.0f);

Angle Statics::angle_0070AA4C(5965232.5f);

Angle Statics::angle_0070AA50(47721860.0f);

NamedConfig_ct004FC5F8_dt004FC788 Statics::config_0073E18C("HipLoop", 0, 1, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_0073DEC4;

const f32* Statics::scale_0070AA38 = &ro_00696DCC;

Factory Statics::factory_0073DEE4(func_0060396C, ro_00693974, "EnemyHipLoop", &list_0073DEC4, "\203q\203b\203v\203\213\201[\203v", (scale_0070AA38 ? scale_0070AA38 : &ro_00696D40), 0);
