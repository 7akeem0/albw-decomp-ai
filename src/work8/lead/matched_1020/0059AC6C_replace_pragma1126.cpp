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


extern const u32 ro_00693944;

extern const u32 ro_00693948;

extern const u32 ro_0069394C;

extern const u32 ro_00693950;

extern const u32 ro_00693954;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(limit) { if (storage) entries = storage; }
    ActorList(Actor** storage, int limit) : Counts(0), entries(0) { capacity = limit; bind(storage); }
    void bind(Actor** storage) { if (storage) entries = storage; }
};
template<int N> struct FixedList : ActorList {
    Actor* storage[N];
    FixedList() : ActorList(N, storage) {}
};
template<int N> struct BoundList : ActorList {
    Actor* storage[N];
    BoundList() : ActorList(storage, N) {}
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

extern "C" Actor* func_0060823C(SpawnArgs*);

extern const f32 ro_006986D8;

extern const f32 ro_0069889C;

extern "C" Actor* func_00605888(SpawnArgs*);

extern const f32 ro_006986DC;

extern const f32 ro_006988A0;

extern "C" Actor* func_0060A6E0(SpawnArgs*);

extern const f32 ro_006986E0;

extern "C" Actor* func_006027D8(SpawnArgs*);

extern const f32 ro_006986E4;

extern const f32 ro_006988A4;

extern "C" Actor* func_006068F0(SpawnArgs*);

extern const f32 ro_006986E8;

struct Statics {
    static const f32* scale_0070AE90;
    static const f32* scale_0070AE94;
    static const f32* scale_0070AE98;
    static const f32* scale_0070AE9C;
    static const f32* scale_0070AEA0;
    static Angle angle_0070AEA4;
    static Angle angle_0070AEA8;
    static Angle angle_0070AEAC;
    static Angle angle_0070AEB0;
    static s64 invalid_0070AEB8;
    static ZeroValue zero_0070AEC0;
    static FixedList<5> list_00744418;
    static Factory factory_00744438;
    static FixedList<5> list_00744680;
    static Factory factory_007446A0;
    static FixedList<5> list_007448E8;
    static Factory factory_00744908;
    static FixedList<5> list_00744B50;
    static Factory factory_00744B70;
    static BoundList<5> list_00744DB8;
    static Factory factory_00744DD8;
    static SafeString names_00745020[4];
    static SafeString names_00745040[5];
    static Config_ct004FC6FC_dt004FC788 config_00745068;
};

s64 Statics::invalid_0070AEB8 = InvalidId().value;

ZeroValue Statics::zero_0070AEC0;

SafeString Statics::names_00745020[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

SafeString Statics::names_00745040[5] = {
    "move00",
    "appeal00",
    "piyopiyo00",
    "damage00",
    "dead00"
};

Angle Statics::angle_0070AEA4(715827904.0f);

Angle Statics::angle_0070AEA8(59652324.0f);

Angle Statics::angle_0070AEAC(238609296.0f);

Angle Statics::angle_0070AEB0(47721860.0f);

Config_ct004FC6FC_dt004FC788 Statics::config_00745068(0, 0, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_00744418;

const f32* Statics::scale_0070AE90 = &ro_0069889C;

Factory Statics::factory_00744438(func_0060823C, ro_00693944, "EnemyGraveyardPoe", &list_00744418, "\225\346\217\352\203|\203D", (scale_0070AE90 ? scale_0070AE90 : &ro_006986D8), 0);

FixedList<5> Statics::list_00744680;

const f32* Statics::scale_0070AE94 = &ro_006988A0;

Factory Statics::factory_007446A0(func_00605888, ro_00693948, "EnemyForestPoe", &list_00744680, "\226\300\202\242\202\314\220X\203|\203D", (scale_0070AE94 ? scale_0070AE94 : &ro_006986DC), 0);

FixedList<5> Statics::list_007448E8;

const f32* Statics::scale_0070AE98 = &ro_0069889C;

Factory Statics::factory_00744908(func_0060A6E0, ro_0069394C, "EnemyHyu", &list_007448E8, "\203q\203\205\201[", (scale_0070AE98 ? scale_0070AE98 : &ro_006986E0), 0);

FixedList<5> Statics::list_00744B50;

const f32* Statics::scale_0070AE9C = &ro_006988A4;

Factory Statics::factory_00744B70(func_006027D8, ro_00693950, "EnemyGhini", &list_00744B50, "\203M\201[\203j", (scale_0070AE9C ? scale_0070AE9C : &ro_006986E4), 0);

BoundList<5> Statics::list_00744DB8;

const f32* Statics::scale_0070AEA0 = &ro_006988A4;

Factory Statics::factory_00744DD8(func_006068F0, ro_00693954, "EnemyLightGhini", &list_00744DB8, "\203M\201[\203j\201i\214\365\201j", (scale_0070AEA0 ? scale_0070AEA0 : &ro_006986E8), 0);
