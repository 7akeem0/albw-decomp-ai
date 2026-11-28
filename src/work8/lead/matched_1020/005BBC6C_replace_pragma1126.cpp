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


extern const u32 ro_006939CC;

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

extern "C" Actor* func_006049B8(SpawnArgs*);

extern const f32 ro_00697838;

extern const f32 ro_0069789C;

struct Statics {
    static const f32* scale_0070AC50;
    static s64 invalid_0070AC58;
    static ZeroValue zero_0070AC60;
    static SafeString names_0070AC68[1];
    static FixedList<5> list_00741238;
    static Factory factory_00741258;
    static SafeString names_007414A0[2];
    static Config_ct004FC6FC_dt004FC788 config_007414B0;
};

s64 Statics::invalid_0070AC58 = InvalidId().value;

ZeroValue Statics::zero_0070AC60;

SafeString Statics::names_007414A0[2] = {
    "wait",
    "appear"
};

SafeString Statics::names_0070AC68[1] = {
    "Kyameron"
};

Config_ct004FC6FC_dt004FC788 Statics::config_007414B0(0, 1, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_00741238;

const f32* Statics::scale_0070AC50 = &ro_0069789C;

Factory Statics::factory_00741258(func_006049B8, ro_006939CC, "EnemyKyameron", &list_00741238, "\203L\203\203\203\201\203\215\203\223", (scale_0070AC50 ? scale_0070AC50 : &ro_00697838), 0);
