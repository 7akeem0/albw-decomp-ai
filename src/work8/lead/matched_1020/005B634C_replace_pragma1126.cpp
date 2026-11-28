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


extern const u32 ro_006934C8;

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

extern "C" u32 func_003C5604(u32);

extern "C" Actor* func_00603EF8(SpawnArgs*);

struct Statics {
    static u32 id_0070C3C8;
    static s64 invalid_0070C3D0;
    static ZeroValue zero_0070C3D8;
    static FixedList<5> list_00764054;
    static Factory factory_00764074;
};

s64 Statics::invalid_0070C3D0 = InvalidId().value;

ZeroValue Statics::zero_0070C3D8;

u32 Statics::id_0070C3C8 = func_003C5604(54);

FixedList<5> Statics::list_00764054;

Factory Statics::factory_00764074(func_00603EF8, ro_006934C8, "MojWarpSages", &list_00764054, "\214\253\216\322\202\314\212\324\203\217\201[\203v\203I\203u\203W\203F", 0, 0);
