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


extern const u32 ro_006936E4;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(Actor** storage, int limit) : Counts(limit), entries(0) { bind(storage); }
    void bind(Actor** storage) { if (storage) entries = storage; }
};
template<int N> struct FixedList : ActorList {
    Actor* storage[N];
    FixedList() : ActorList(storage, N) {}
};
struct Factory_ct0019B51C_dt0019B5EC {
    Factory_ct0019B51C_dt0019B5EC(CreateActor, u32, const SafeString&, ActorList*, const SafeString&, const f32*, int);
    virtual ~Factory_ct0019B51C_dt0019B5EC();
    u8 state[0x248 - sizeof(void*)];
};
typedef Factory_ct0019B51C_dt0019B5EC Factory;

struct NameRecord_dt004C18C0 { SafeString text_0; u32 metadata_8[1]; ~NameRecord_dt004C18C0(); };

struct Tuning_0077DEE0 {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    f32 m10;
    f32 m14;
    u32 m18;
    u16 m1c;
    u16 m1e;
    u8 m20;
    u8 m21;
    u8 m22;
    u8 m23;
    u8 m24;
    Tuning_0077DEE0(f32 v0, f32 v4, f32 v8, f32 vc, f32 v10, f32 v14, u32 v18, int v1c, int v1e, u8 v20, u8 v21, u8 v22, u8 v23, u8 v24) : m0(v0), m4(v4), m8(v8), mc(vc), m10(v10), m14(v14), m18(v18), m1c(v1c), m1e(v1e), m20(v20), m21(v21), m22(v22), m23(v23), m24(v24) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Tuning_0077DF08 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0077DF08(f32 v0, f32 v4, f32 v8) : m0(v0), m4(v4), m8(v8) {}
};

struct Tuning_0077DF14 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0077DF14(f32 v0, f32 v4, f32 v8) : m0(v0), m4(v4), m8(v8) {}
};

extern "C" Actor* func_00605350(SpawnArgs*);

struct Statics {
    static Angle angle_0070EAF8;
    static Angle angle_0070EAFC;
    static Angle angle_0070EB00;
    static Angle angle_0070EB04;
    static s64 invalid_0070EB08;
    static ZeroValue zero_0070EB10;
    static NameRecord_dt004C18C0 names_0070EB18[6];
    static FixedList<5> list_0077DC58;
    static Factory factory_0077DC78;
    static SafeString names_0077DEC0[4];
    static Tuning_0077DEE0 state_0077DEE0;
    static Tuning_0077DF08 state_0077DF08;
    static Tuning_0077DF14 state_0077DF14;
};

s64 Statics::invalid_0070EB08 = InvalidId().value;

ZeroValue Statics::zero_0070EB10;

SafeString Statics::names_0077DEC0[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

NameRecord_dt004C18C0 Statics::names_0070EB18[6] = {
    { "wait", {0xff} },
    { "talk", {0xff} },
    { "step", {0xff} },
    { "walk", {0xff} },
    { "sleep", {0x0} },
    { "run", {0x1} }
};

Tuning_0077DEE0 Statics::state_0077DEE0(0.03999999910593033f, 1.0f, 1.5f, 5.0f, 2.5f, 1.2000000476837158f, 0x12, 0x5f, 0xb4, 0xee, 0xec, 0xf, 0x32, 0xa);

Angle Statics::angle_0070EAF8(477218592.0f);

Angle Statics::angle_0070EAFC(0.0f);

Tuning_0077DF08 Statics::state_0077DF08(0.0f, 0.0f, 0.0f);

Angle Statics::angle_0070EB00(477218592.0f);

Angle Statics::angle_0070EB04(0.0f);

Tuning_0077DF14 Statics::state_0077DF14(0.0f, 0.0f, 3.0f);

FixedList<5> Statics::list_0077DC58;

Factory Statics::factory_0077DC78(func_00605350, ro_006936E4, "NpcSahasrahla", &list_0077DC58, "\203T\203n\203X\203\211\201[\203\211", 0, 0);
