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


extern const u32 ro_00693850;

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

extern "C" Actor* func_0060490C(SpawnArgs*);

extern const f32 ro_00697090;

struct Statics {
    static const f32* scale_0070AAC0;
    static s64 invalid_0070AAC8;
    static ZeroValue zero_0070AAD0;
    static FixedList<5> list_0073ED78;
    static Factory factory_0073ED98;
    static Config_ct004FC6FC_dt004FC788 config_0073EFE0;
};

s64 Statics::invalid_0070AAC8 = InvalidId().value;

ZeroValue Statics::zero_0070AAD0;

FixedList<5> Statics::list_0073ED78;

const f32* Statics::scale_0070AAC0 = 0;

Factory Statics::factory_0073ED98(func_0060490C, ro_00693850, "EnemyIronBall", &list_0073ED78, "\223S\213\205", (scale_0070AAC0 ? scale_0070AAC0 : &ro_00697090), 0);

Config_ct004FC6FC_dt004FC788 Statics::config_0073EFE0(0, 0, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);
