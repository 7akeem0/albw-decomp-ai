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


extern const u32 ro_00693994;

extern const u32 ro_00693998;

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

extern "C" Actor* func_006038C4(SpawnArgs*);

extern const f32 ro_00695AC4;

extern const f32 ro_00695AC8;

struct Statics {
    static const f32* scale_0070A710;
    static const f32* scale_0070A714;
    static s64 invalid_0070A718;
    static ZeroValue zero_0070A720;
    static FixedList<5> list_0073905C;
    static Factory factory_0073907C;
    static FixedList<5> list_007392C4;
    static Factory factory_007392E4;
    static SafeString names_0073952C[5];
    static NamedConfig_ct004FC5F8_dt004FC788 config_00739554;
    static NamedConfig_ct004FC5F8_dt004FC788 config_0073959C;
};

s64 Statics::invalid_0070A718 = InvalidId().value;

ZeroValue Statics::zero_0070A720;

SafeString Statics::names_0073952C[5] = {
    "fly",
    "attack",
    "attack_ed",
    "damage",
    "piyopiyo"
};

NamedConfig_ct004FC5F8_dt004FC788 Statics::config_00739554("Creepee", 0, 1, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

NamedConfig_ct004FC5F8_dt004FC788 Statics::config_0073959C("Creepee", 0, 1, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_0073905C;

const f32* Statics::scale_0070A710 = 0;

Factory Statics::factory_0073907C(func_006038C4, ro_00693994, "EnemyCreepee", &list_0073905C, "\203N\203\212\201[\203s\201[", (scale_0070A710 ? scale_0070A710 : &ro_00695AC4), 0);

FixedList<5> Statics::list_007392C4;

const f32* Statics::scale_0070A714 = 0;

Factory Statics::factory_007392E4(func_006038C4, ro_00693998, "EnemyIceCreepee", &list_007392C4, "\225X\203N\203\212\201[\203s\201[", (scale_0070A714 ? scale_0070A714 : &ro_00695AC8), 0);
