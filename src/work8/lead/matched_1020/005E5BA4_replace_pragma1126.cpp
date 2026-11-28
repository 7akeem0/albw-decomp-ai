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


extern const u32 ro_006930BC;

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

extern "C" Actor* func_00608278(SpawnArgs*);

extern const f32 ro_00696B8C;

extern const f32 ro_00696BB0;

struct Statics {
    static const f32* scale_0070A9D8;
    static Angle angle_0070A9DC;
    static Angle angle_0070A9E0;
    static Angle angle_0070A9E4;
    static s64 invalid_0070A9E8;
    static ZeroValue zero_0070A9F0;
    static FixedList<5> list_0073D394;
    static Factory factory_0073D3B4;
    static NamedConfig_ct004FC5F8_dt004FC788 config_0073D5FC;
};

s64 Statics::invalid_0070A9E8 = InvalidId().value;

ZeroValue Statics::zero_0070A9F0;

Angle Statics::angle_0070A9DC(0.0f);

Angle Statics::angle_0070A9E0(0.0f);

Angle Statics::angle_0070A9E4(119304648.0f);

NamedConfig_ct004FC5F8_dt004FC788 Statics::config_0073D5FC("HagureBoss_shield", 2, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_0073D394;

const f32* Statics::scale_0070A9D8 = &ro_00696BB0;

Factory Statics::factory_0073D3B4(func_00608278, ro_006930BC, "EnemyHagureShield", &list_0073D394, "\202\315\202\256\202\352\203{\203X\227p\217\202", (scale_0070A9D8 ? scale_0070A9D8 : &ro_00696B8C), 0);
