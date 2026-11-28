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


extern const u32 ro_006937FC;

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

struct NameRecord_dt004C18C0 { SafeString text_0; u32 metadata_8[1]; ~NameRecord_dt004C18C0(); };

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Tuning_007724FC {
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
    Tuning_007724FC(f32 v0, f32 v4, f32 v8, f32 vc, f32 v10, f32 v14, u32 v18, int v1c, int v1e, u8 v20, u8 v21, u8 v22, u8 v23, u8 v24) : m0(v0), m4(v4), m8(v8), mc(vc), m10(v10), m14(v14), m18(v18), m1c(v1c), m1e(v1e), m20(v20), m21(v21), m22(v22), m23(v23), m24(v24) {}
};

struct Tuning_00772524 {
    u32 m0;
    u32 m4;
    u32 m8;
    u8 mc;
    u8 md;
    Tuning_00772524(u32 v0, u32 v4, u32 v8, u8 vc, u8 vd) : m0(v0), m4(v4), m8(v8), mc(vc), md(vd) {}
};

extern "C" Actor* func_00603590(SpawnArgs*);

struct Statics {
    static Angle angle_0070DD00;
    static s64 invalid_0070DD08;
    static ZeroValue zero_0070DD10;
    static NameRecord_dt004C18C0 names_0070DD18[11];
    static FixedList<5> list_00772274;
    static Factory factory_00772294;
    static SafeString names_007724DC[4];
    static Tuning_007724FC state_007724FC;
    static Tuning_00772524 state_00772524;
};

s64 Statics::invalid_0070DD08 = InvalidId().value;

ZeroValue Statics::zero_0070DD10;

SafeString Statics::names_007724DC[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

NameRecord_dt004C18C0 Statics::names_0070DD18[11] = {
    { "wait", {0xff} },
    { "talk", {0xff} },
    { "step", {0xff} },
    { "walk", {0xff} },
    { "run", {0xff} },
    { "catch", {0x0} },
    { "fall", {0x2} },
    { "wind", {0x4} },
    { "watch", {0xff} },
    { "fear", {0x1} },
    { "response", {0x3} }
};

Angle Statics::angle_0070DD00(119304648.0f);

Tuning_007724FC Statics::state_007724FC(0.03999999910593033f, 0.8999999761581421f, 1.5f, 5.0f, 3.0f, 1.2000000476837158f, 0xe, 0x5f, 0xb4, 0xee, 0xec, 0xf, 0x1e, 0x14);

Tuning_00772524 Statics::state_00772524(0x1, 0x0, 0x0, 0x1, 0x1);

FixedList<5> Statics::list_00772274;

Factory Statics::factory_00772294(func_00603590, ro_006937FC, "NpcFollower", &list_00772274, "NPC\210\370\202\253\230A\202\352\202\263\202\361", 0, 0);
