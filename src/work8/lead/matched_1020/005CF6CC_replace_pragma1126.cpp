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


extern const u32 ro_00693274;

struct Counts { int size, capacity; Counts(int n, int limit) : size(n), capacity(limit) {} };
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

struct Tuning_0078F1F0 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0078F1F0() : m0(0.5f), m4(0.800000011920929f), m8(-1.2000000476837158f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Tuning_0078F1FC {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0078F1FC() : m0(0.0f), m4(1.399999976158142f), m8(0.0f) {}
};

struct Tuning_0078F208 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0078F208() : m0(0.0f), m4(0.0f), m8(3.0f) {}
};

extern "C" Actor* func_00607270(SpawnArgs*);

struct Statics {
    static Angle angle_0070F8E0;
    static Angle angle_0070F8E4;
    static Angle angle_0070F8E8;
    static Angle angle_0070F8EC;
    static Angle angle_0070F8F0;
    static s64 invalid_0070F8F8;
    static ZeroValue zero_0070F900;
    static SafeString names_0070F908[1];
    static FixedList<5> list_0078EF18;
    static Factory factory_0078EF38;
    static SafeString names_0078F180[4];
    static SafeString names_0078F1A0[10];
    static Tuning_0078F1F0 state_0078F1F0;
    static Tuning_0078F1FC state_0078F1FC;
    static Tuning_0078F208 state_0078F208;
};

s64 Statics::invalid_0070F8F8 = InvalidId().value;

ZeroValue Statics::zero_0070F900;

SafeString Statics::names_0078F180[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

SafeString Statics::names_0078F1A0[10] = {
    "wait",
    "carry",
    "carry_wait",
    "appear",
    "catch",
    "magic_hold",
    "magic_hold_loop",
    "wait_hold",
    "talk_hold",
    "step_carry"
};

SafeString Statics::names_0070F908[1] = {
    "off"
};

Tuning_0078F1F0 Statics::state_0078F1F0;

Angle Statics::angle_0070F8E0(23860930.0f);

Angle Statics::angle_0070F8E4(119304648.0f);

Angle Statics::angle_0070F8E8(0.0f);

Tuning_0078F1FC Statics::state_0078F1FC;

Angle Statics::angle_0070F8EC(-23860930.0f);

Angle Statics::angle_0070F8F0(0.0f);

Tuning_0078F208 Statics::state_0078F208;

FixedList<5> Statics::list_0078EF18;

Factory Statics::factory_0078EF38(func_00607270, ro_00693274, "ObjPictureZelda", &list_0078EF18, "\203[\203\213\203_\202\314\212G", 0, 0);
