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


extern const u32 ro_006938AC;

extern const u32 ro_006938B0;

extern const u32 ro_006938BC;

extern const u32 ro_006938CC;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(limit), entries(0) { if (storage) entries = storage; }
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

extern "C" Actor* func_00603A18(SpawnArgs*);

extern const f32 ro_0069A534;

extern const f32 ro_0069A538;

extern const f32 ro_0069A53C;

extern const f32 ro_0069A540;

struct Statics {
    static const f32* scale_0070B278;
    static const f32* scale_0070B27C;
    static const f32* scale_0070B280;
    static const f32* scale_0070B284;
    static s64 invalid_0070B288;
    static ZeroValue zero_0070B290;
    static BoundList<5> list_007493AC;
    static Factory factory_007493CC;
    static FixedList<5> list_00749614;
    static Factory factory_00749634;
    static FixedList<5> list_0074987C;
    static Factory factory_0074989C;
    static FixedList<5> list_00749AE4;
    static Factory factory_00749B04;
    static SafeString names_00749D4C[15];
    static SafeString names_00749DC4[2];
};

s64 Statics::invalid_0070B288 = InvalidId().value;

ZeroValue Statics::zero_0070B290;

SafeString Statics::names_00749D4C[15] = {
    "archer_wait00",
    "archer_walk00",
    "archer_walk01",
    "archer_find00",
    "archer_kamae00",
    "archer_damage00",
    "archer_dead_front_st00",
    "archer_dead_front_ed00",
    "archer_dead_back_st00",
    "archer_dead_back_ed00",
    "archer_fall00",
    "archer_piyopiyo00",
    "archer_shot00",
    "archer_kusa_appear00",
    "archer_wait01"
};

SafeString Statics::names_00749DC4[2] = {
    "bow_kamae00",
    "bow_shot00"
};

BoundList<5> Statics::list_007493AC;

const f32* Statics::scale_0070B278 = 0;

Factory Statics::factory_007493CC(func_00603A18, ro_006938AC, "EnemyShooterArrow", &list_007493AC, "\225\272\216m(\225\134\201E\213|\226\356\201E\220\302)", (scale_0070B278 ? scale_0070B278 : &ro_0069A534), 0);

FixedList<5> Statics::list_00749614;

const f32* Statics::scale_0070B27C = 0;

Factory Statics::factory_00749634(func_00603A18, ro_006938B0, "EnemyShooterSpear", &list_00749614, "\225\272\216m(\225\134\201E\223\212\221\204\201E\220\324)", (scale_0070B27C ? scale_0070B27C : &ro_0069A538), 0);

FixedList<5> Statics::list_0074987C;

const f32* Statics::scale_0070B280 = 0;

Factory Statics::factory_0074989C(func_00603A18, ro_006938BC, "EnemyMoriblinShooterSpear", &list_0074987C, "\203\202\203\212\203u\203\212\203\223(\223\212\221\204)", (scale_0070B280 ? scale_0070B280 : &ro_0069A53C), 0);

FixedList<5> Statics::list_00749AE4;

const f32* Statics::scale_0070B284 = 0;

Factory Statics::factory_00749B04(func_00603A18, ro_006938CC, "EnemyShooterGreat", &list_00749AE4, "\203\215\203E\203\211\203\213\225\272\216m(\223\212\221\204)", (scale_0070B284 ? scale_0070B284 : &ro_0069A540), 0);
