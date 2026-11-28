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


extern const u32 ro_00693864;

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

extern "C" Actor* func_00602960(SpawnArgs*);

extern const f32 ro_00698588;

struct Statics {
    static const f32* scale_0070AE40;
    static Angle angle_0070AE44;
    static s64 invalid_0070AE48;
    static ZeroValue zero_0070AE50;
    static FixedList<5> list_007438F8;
    static Factory factory_00743918;
    static SafeString names_00743B60[9];
    static Config_ct004FC6FC_dt004FC788 config_00743BA8;
};

s64 Statics::invalid_0070AE48 = InvalidId().value;

ZeroValue Statics::zero_0070AE50;

FixedList<5> Statics::list_007438F8;

const f32* Statics::scale_0070AE40 = 0;

Factory Statics::factory_00743918(func_00602960, ro_00693864, "EnemyPamet", &list_007438F8, "\203p\203\201\203b\203g", (scale_0070AE40 ? scale_0070AE40 : &ro_00698588), 0);

SafeString Statics::names_00743B60[9] = {
    "walk",
    "turn",
    "struggle",
    "struggle_ed",
    "return",
    "jitabata",
    "jitabata_ura",
    "piyopiyo",
    "piyopiyo_ura"
};

Angle Statics::angle_0070AE44(35791396.0f);

Config_ct004FC6FC_dt004FC788 Statics::config_00743BA8(0, 0, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);
