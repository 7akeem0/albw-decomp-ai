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


extern const u32 ro_00693A4C;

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

struct Tuning_0079AC40 {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0079AC40() : m0(0.0f), m4(1.0f), m8(0.0f) {}
};

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct Tuning_0079AC4C {
    f32 m0;
    f32 m4;
    f32 m8;
    Tuning_0079AC4C() : m0(0.0f), m4(-3.0f), m8(0.0f) {}
};

extern "C" Actor* func_00609A10(SpawnArgs*);

struct Statics {
    static Angle angle_00712780;
    static Angle angle_00712784;
    static Angle angle_00712788;
    static Angle angle_0071278C;
    static Angle angle_00712790;
    static s64 invalid_00712798;
    static ZeroValue zero_007127A0;
    static FixedList<5> list_0079A9B8;
    static Factory factory_0079A9D8;
    static SafeString names_0079AC20[4];
    static Tuning_0079AC40 state_0079AC40;
    static Tuning_0079AC4C state_0079AC4C;
};

s64 Statics::invalid_00712798 = InvalidId().value;

ZeroValue Statics::zero_007127A0;

SafeString Statics::names_0079AC20[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

Tuning_0079AC40 Statics::state_0079AC40;

Angle Statics::angle_00712780(5368709.0f);

Angle Statics::angle_00712784(10737418.0f);

Angle Statics::angle_00712788(1847551872.0f);

Angle Statics::angle_0071278C(-11930465.0f);

Tuning_0079AC4C Statics::state_0079AC4C;

Angle Statics::angle_00712790(-11930465.0f);

FixedList<5> Statics::list_0079A9B8;

Factory Statics::factory_0079A9D8(func_00609A10, ro_00693A4C, "TagSageRoomCameraMgr", &list_0079A9B8, "\214\253\216\322\202\314\212\324\203J\203\201\203\211\203}\203l\201[\203W\203\203\201[\203^\203O", 0, 0);
