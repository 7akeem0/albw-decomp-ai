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


extern const u32 ro_0069380C;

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

struct NameRecord_dt004C18C0 { SafeString text_0; u32 metadata_8[1]; ~NameRecord_dt004C18C0(); };

struct Tuning_0077521C {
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
    Tuning_0077521C(f32 v0, f32 v4, f32 v8, f32 vc, f32 v10, f32 v14, u32 v18, int v1c, int v1e, u8 v20, u8 v21, u8 v22, u8 v23, u8 v24) : m0(v0), m4(v4), m8(v8), mc(vc), m10(v10), m14(v14), m18(v18), m1c(v1c), m1e(v1e), m20(v20), m21(v21), m22(v22), m23(v23), m24(v24) {}
};

extern "C" u32 func_003C5604(u32);

extern "C" Actor* func_0060ACD0(SpawnArgs*);

struct Statics {
    static u32 id_0070E188;
    static s64 invalid_0070E190;
    static ZeroValue zero_0070E198;
    static SafeString names_0070E1A0[1];
    static NameRecord_dt004C18C0 names_0070E1A8[11];
    static FixedList<5> list_00774F94;
    static Factory factory_00774FB4;
    static SafeString names_007751FC[4];
    static Tuning_0077521C state_0077521C;
};

s64 Statics::invalid_0070E190 = InvalidId().value;

ZeroValue Statics::zero_0070E198;

SafeString Statics::names_007751FC[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

NameRecord_dt004C18C0 Statics::names_0070E1A8[11] = {
    { "wait", {0xff} },
    { "talk", {0xff} },
    { "step", {0xff} },
    { "walk", {0xff} },
    { "wait_fear", {0xff} },
    { "talk_fear", {0xff} },
    { "angry_st", {0xff} },
    { "angry_loop", {0xff} },
    { "jump_st", {0xff} },
    { "jump_loop", {0xff} },
    { "jump_ed", {0xff} }
};

SafeString Statics::names_0070E1A0[1] = {
    "color_change"
};

Tuning_0077521C Statics::state_0077521C(0.03999999910593033f, 1.0f, 1.5f, 5.0f, 3.0f, 1.2000000476837158f, 0xf, 0x5f, 0xb4, 0xee, 0xec, 0xf, 0x28, 0x5);

u32 Statics::id_0070E188 = func_003C5604(285);

FixedList<5> Statics::list_00774F94;

Factory Statics::factory_00774FB4(func_0060ACD0, ro_0069380C, "NpcHinox", &list_00774F94, "NPC\203q\203m\203b\203N\203X", 0, 0);
