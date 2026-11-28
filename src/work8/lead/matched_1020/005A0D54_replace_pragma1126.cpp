typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef long long s64;
typedef float f32;

struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* const& s) : text(s) {}
    virtual ~SafeString_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef SafeString_vt006F5980_dt00688D9C SafeString;

struct InvalidId { s64 value; InvalidId() : value(-1) {} };

struct ZeroValue { s64 value; ZeroValue() : value(0) {} };

struct Actor;
struct SpawnArgs;
typedef Actor* (*CreateActor)(SpawnArgs*);


extern const u32 ro_0069392C;

extern const u32 ro_006939C4;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(0), entries(0) { capacity = limit; bind(storage); }
    ActorList(Actor** storage, int limit) : Counts(limit), entries(0) { if (storage) entries = storage; }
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

extern "C" Actor* func_0060B14C(SpawnArgs*);

extern const f32 ro_0069B2AC;

extern "C" Actor* func_0060A470(SpawnArgs*);

extern const f32 ro_0069B2B0;

extern const f32 ro_0069B364;

struct Statics {
    static const f32* scale_0070B630;
    static const f32* scale_0070B634;
    static s64 invalid_0070B638;
    static ZeroValue zero_0070B640;
    static SafeString text_0070B648;
    static FixedList<5> list_0074EAF4;
    static Factory factory_0074EB14;
    static BoundList<5> list_0074ED5C;
    static Factory factory_0074ED7C;
    static SafeString names_0074EFC4[11];
    static Config_ct004FC6FC_dt004FC788 config_0074F01C;
};

s64 Statics::invalid_0070B638 = InvalidId().value;

ZeroValue Statics::zero_0070B640;

SafeString Statics::names_0074EFC4[11] = {
    "water_wait",
    "water_up",
    "water_turn",
    "water_fire_st",
    "water_fire_ed",
    "water_fire",
    "water_dive",
    "water_damage",
    "water_dead_fire",
    "water_dead",
    "water_piyopiyo"
};

SafeString Statics::text_0070B648("mouth");

Config_ct004FC6FC_dt004FC788 Statics::config_0074F01C(0, 1, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_0074EAF4;

const f32* Statics::scale_0070B630 = 0;

Factory Statics::factory_0074EB14(func_0060B14C, ro_0069392C, "EnemyZora", &list_0074EAF4, "\203]\201[\203\211\223G \214\365", (scale_0070B630 ? scale_0070B630 : &ro_0069B2AC), 0);

BoundList<5> Statics::list_0074ED5C;

const f32* Statics::scale_0070B634 = &ro_0069B364;

Factory Statics::factory_0074ED7C(func_0060A470, ro_006939C4, "EnemyKu", &list_0074ED5C, "\203N\201[\223G \210\305", (scale_0070B634 ? scale_0070B634 : &ro_0069B2B0), 0);
