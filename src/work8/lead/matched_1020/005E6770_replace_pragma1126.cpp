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


extern const u32 ro_00693518;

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

struct Tuning_00752668 {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    Tuning_00752668() : m0(0.20000000298023224f), m4(0.0f), m8(0.20000000298023224f), mc(1.0f) {}
};

struct Tuning_00752678 {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    Tuning_00752678() : m0(0.10000000149011612f), m4(0.0f), m8(0.20000000298023224f), mc(1.0f) {}
};

struct Tuning_00752688 {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    Tuning_00752688() : m0(1.0f), m4(1.0f), m8(1.0f), mc(1.0f) {}
};

struct Tuning_00752698 {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    Tuning_00752698() : m0(0.699999988079071f), m4(0.699999988079071f), m8(0.4000000059604645f), mc(1.0f) {}
};

struct Tuning_007526A8 {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    Tuning_007526A8() : m0(0.20000000298023224f), m4(0.30000001192092896f), m8(0.5f), mc(0.699999988079071f) {}
};

struct Tuning_007526B8 {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    Tuning_007526B8() : m0(0.4000000059604645f), m4(0.5f), m8(0.699999988079071f), mc(1.0f) {}
};

extern "C" Actor* func_006083DC(SpawnArgs*);

struct Statics {
    static s64 invalid_0070BE70;
    static ZeroValue zero_0070BE78;
    static SafeString names_0070BE80[1];
    static FixedList<5> list_00752400;
    static Factory factory_00752420;
    static Tuning_00752668 state_00752668;
    static Tuning_00752678 state_00752678;
    static Tuning_00752688 state_00752688;
    static Tuning_00752698 state_00752698;
    static Tuning_007526A8 state_007526A8;
    static Tuning_007526B8 state_007526B8;
};

s64 Statics::invalid_0070BE70 = InvalidId().value;

ZeroValue Statics::zero_0070BE78;

SafeString Statics::names_0070BE80[1] = {
    "Water_Cave"
};

Tuning_00752668 Statics::state_00752668;

Tuning_00752678 Statics::state_00752678;

Tuning_00752688 Statics::state_00752688;

Tuning_00752698 Statics::state_00752698;

Tuning_007526A8 Statics::state_007526A8;

Tuning_007526B8 Statics::state_007526B8;

FixedList<5> Statics::list_00752400;

Factory Statics::factory_00752420(func_006083DC, ro_00693518, "MojCaveZoraSpring", &list_00752400, "\203]\201[\203\211\202\314\220\362", 0, 0);
