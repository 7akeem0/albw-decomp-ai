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


extern const u32 ro_006931A8;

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

struct Tuning_00794E58 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_00794E58(f32 v0, f32 v4, f32 v8) : m0(v0), m4(v4), m8(v8) {}
};

extern "C" Actor* func_00607F30(SpawnArgs*);

struct Statics {
    static s64 invalid_0070FAD0;
    static ZeroValue zero_0070FAD8;
    static SafeString text_0070FAE0;
    static FixedList<5> list_00794BB8;
    static Factory factory_00794BD8;
    static SafeString names_00794E20[4];
    static SafeString names_00794E40[3];
    static Tuning_00794E58 state_00794E58;
};

s64 Statics::invalid_0070FAD0 = InvalidId().value;

ZeroValue Statics::zero_0070FAD8;

SafeString Statics::names_00794E20[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

SafeString Statics::names_00794E40[3] = {
    "up",
    "wait",
    "get"
};

SafeString Statics::text_0070FAE0("TriForce_get_event");

Tuning_00794E58 Statics::state_00794E58(0.0f, 0.0f, 0.0f);

FixedList<5> Statics::list_00794BB8;

Factory Statics::factory_00794BD8(func_00607F30, ro_006931A8, "ObjTriForceBrave", &list_00794BB8, "\227E\213C\202\314\202\251\202\275\202\334\202\350", 0, 0);
