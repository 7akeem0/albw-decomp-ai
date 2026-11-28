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


extern const u32 ro_00693774;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(limit), entries(storage) {  }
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

struct NameRecord_dt004BDFF8 { SafeString text_0; u32 metadata_8[1]; ~NameRecord_dt004BDFF8(); };

struct Tuning_0077148C {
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
    Tuning_0077148C(f32 v0, f32 v4, f32 v8, f32 vc, f32 v10, f32 v14, u32 v18, int v1c, int v1e, u8 v20, u8 v21, u8 v22, u8 v23, u8 v24) : m0(v0), m4(v4), m8(v8), mc(vc), m10(v10), m14(v14), m18(v18), m1c(v1c), m1e(v1e), m20(v20), m21(v21), m22(v22), m23(v23), m24(v24) {}
};

extern "C" Actor* func_00602C00(SpawnArgs*);

struct Statics {
    static s64 invalid_0070DA38;
    static ZeroValue zero_0070DA40;
    static SafeString text_0070DA48;
    static NameRecord_dt004BDFF8 names_0070DA50[15];
    static FixedList<5> list_00771204;
    static Factory factory_00771224;
    static SafeString names_0077146C[4];
    static Tuning_0077148C state_0077148C;
};

s64 Statics::invalid_0070DA38 = InvalidId().value;

ZeroValue Statics::zero_0070DA40;

SafeString Statics::names_0077146C[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

NameRecord_dt004BDFF8 Statics::names_0070DA50[15] = {
    { "wait", {0xffff} },
    { "talk", {0xffff} },
    { "step", {0xffff} },
    { "walk", {0xffff} },
    { "wait_down", {0xffff} },
    { "talk_down", {0xffff} },
    { "wait_bottle", {0xff} },
    { "talk_bottle", {0x1ff} },
    { "happy_down", {0xffff} },
    { "drink_down", {0x2ff} },
    { "drink_ed", {0x3ff} },
    { "pass", {0x4ff} },
    { "wait_bar", {0xffff} },
    { "talk_bar", {0xffff} },
    { "step_bar", {0xffff} }
};

SafeString Statics::text_0070DA48("HandR");

Tuning_0077148C Statics::state_0077148C(0.03999999910593033f, 1.0f, 1.5f, 5.0f, 3.0f, 1.25f, 0xb, 0x5f, 0xb4, 0xee, 0xec, 0xf, 0x28, 0x14);

FixedList<5> Statics::list_00771204;

Factory Statics::factory_00771224(func_00602C00, ro_00693774, "NpcClimber", &list_00771204, "\223o\216R\216\322", 0, 0);
