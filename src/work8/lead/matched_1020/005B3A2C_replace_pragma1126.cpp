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


extern const u32 ro_00693540;

extern const u32 ro_00693544;

extern const u32 ro_00693548;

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

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_00607620(SpawnArgs*);

extern "C" Actor* func_006082CC(SpawnArgs*);

extern "C" Actor* func_00607658(SpawnArgs*);

struct Statics {
    static Angle angle_0070D580;
    static s64 invalid_0070D588;
    static ZeroValue zero_0070D590;
    static FixedList<5> list_0076E1A0;
    static Factory factory_0076E1C0;
    static FixedList<5> list_0076E408;
    static Factory factory_0076E428;
    static FixedList<5> list_0076E670;
    static Factory factory_0076E690;
};

s64 Statics::invalid_0070D588 = InvalidId().value;

ZeroValue Statics::zero_0070D590;

Angle Statics::angle_0070D580(178956976.0f);

FixedList<5> Statics::list_0076E1A0;

Factory Statics::factory_0076E1C0(func_00607620, ro_00693540, "MassYukaByunHera", &list_0076E1A0, "\217\260\203r\203\205\203\223(\203w\203\211\202\314\223\203)", 0, 0);

FixedList<5> Statics::list_0076E408;

Factory Statics::factory_0076E428(func_006082CC, ro_00693544, "MassYukaByunGanon", &list_0076E408, "\217\260\203r\203\205\203\223(\203\215\203E\203\211\203\213\217\351)", 0, 0);

FixedList<5> Statics::list_0076E670;

Factory Statics::factory_0076E690(func_00607658, ro_00693548, "MassYukaByunSand", &list_0076E670, "\217\260\203r\203\205\203\223(\215\273\224\231\202\314\220_\223a)", 0, 0);
