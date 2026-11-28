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


extern const u32 ro_00693A14;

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

struct NamedConfig_ct004FC5F8_dt004FC788 {
    NamedConfig_ct004FC5F8_dt004FC788(const SafeString&, int, u32, int, const ConfigOptions&, int);
    ~NamedConfig_ct004FC5F8_dt004FC788();
    u32 state[0x48 / 4];
};

extern "C" Actor* func_00602840(SpawnArgs*);

extern const f32 ro_0069683C;

struct Statics {
    static const f32* scale_0070A8B0;
    static s64 invalid_0070A8B8;
    static ZeroValue zero_0070A8C0;
    static FixedList<5> list_0073C088;
    static Factory factory_0073C0A8;
    static SafeString names_0073C2F0[9];
    static NamedConfig_ct004FC5F8_dt004FC788 config_0073C338;
};

s64 Statics::invalid_0070A8B8 = InvalidId().value;

ZeroValue Statics::zero_0070A8C0;

SafeString Statics::names_0073C2F0[9] = {
    "wait_nucleus",
    "wait_inside_nucleus",
    "division_nucleus",
    "union_nucleus",
    "rebound_nucleus",
    "damage_nucleus",
    "jitabata_nucleus",
    "piyopiyo_nucleus",
    "dead_nucleus"
};

NamedConfig_ct004FC5F8_dt004FC788 Statics::config_0073C338("Giibo_nucleus", 0, 1, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_0073C088;

const f32* Statics::scale_0070A8B0 = 0;

Factory Statics::factory_0073C0A8(func_00602840, ro_00693A14, "EnemyGiibo", &list_0073C088, "\203M\201[\203{(\212j)", (scale_0070A8B0 ? scale_0070A8B0 : &ro_0069683C), 0);
