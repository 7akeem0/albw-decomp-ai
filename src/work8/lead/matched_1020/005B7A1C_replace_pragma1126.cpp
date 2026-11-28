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


extern const u32 ro_00693134;

extern const u32 ro_00693138;

extern const u32 ro_0069313C;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
    Counts(int n, int limit) : size(n), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(0, limit), entries(0) { if (storage) entries = storage; }
    ActorList(Actor** storage, int limit) : Counts(0), entries(0) { capacity = limit; bind(storage); }
    void bind(Actor** storage) { if (storage) entries = storage; }
};
template<int N> struct FixedList : ActorList {
    Actor* storage[N];
    FixedList() : ActorList(N, storage) {}
};
template<int N> struct BoundList : ActorList {
    Actor* storage[N];
    BoundList() : ActorList(storage, N) {}
};
struct Factory_ct0019B51C_dt0019B5EC {
    Factory_ct0019B51C_dt0019B5EC(CreateActor, u32, const SafeString&, ActorList*, const SafeString&, const f32*, int);
    virtual ~Factory_ct0019B51C_dt0019B5EC();
    u8 state[0x248 - sizeof(void*)];
};
typedef Factory_ct0019B51C_dt0019B5EC Factory;

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

extern "C" Actor* func_006043A0(SpawnArgs*);

extern "C" Actor* func_00608F10(SpawnArgs*);

extern "C" Actor* func_006088A8(SpawnArgs*);

struct Statics {
    static Angle angle_0070F350;
    static Angle angle_0070F354;
    static Angle angle_0070F358;
    static Angle angle_0070F35C;
    static Angle angle_0070F360;
    static s64 invalid_0070F368;
    static ZeroValue zero_0070F370;
    static SafeString names_00783070[32];
    static BoundList<5> list_00783170;
    static Factory factory_00783190;
    static FixedList<5> list_007833D8;
    static Factory factory_007833F8;
    static FixedList<5> list_00783640;
    static Factory factory_00783660;
};

s64 Statics::invalid_0070F368 = InvalidId().value;

ZeroValue Statics::zero_0070F370;

SafeString Statics::names_00783070[32] = {
    "\202\310\202\265",
    "\214\225",
    "\217\202",
    "\213|",
    "\203u\201[\203\201\203\211\203\223",
    "\203o\203N\203_\203\223",
    "\203t\203@\203C\203\204\201[\203\215\203b\203h",
    "\203A\203C\203X\203\215\203b\203h",
    "\203T\203\223\203h\203\215\203b\203h",
    "\203g\203\213\203l\201[\203h\203\215\203b\203h",
    "\203n\203\223\203}\201[",
    "\203t\203b\203N\203V\203\207\203b\203g",
    "\203y\203K\203T\203X\203u\201[\203c",
    "\222\216\202\240\202\335",
    "\203J\203\223\203e\203\211",
    "\203q\203\223\203g\203\201\203K\203l",
    "\213\363\202\253\203r\203\223",
    "\220\324\202\255\202\267\202\350",
    "\211\251\203N\203X\203\212",
    "\216\207\203N\203X\203\212",
    "\220\302\203N\203X\203\212",
    "\227d\220\270",
    "\203n\203`",
    "\211\251\213\340\203n\203`",
    "\203_\203\212\203A\203\223",
    "\203h\203\215\203\223",
    "\203n\201[\203g",
    "\220\324\202\350\202\361\202\262",
    "\220\302\202\350\202\361\202\262",
    "\203\201\203b\203Z\201[\203W\203{\203g\203\213",
    "\213\215\223\373",
    "\217n\220\254\213\215\223\373"
};

Angle Statics::angle_0070F350(1014089536.0f);

Angle Statics::angle_0070F354(357913952.0f);

Angle Statics::angle_0070F358(596523264.0f);

Angle Statics::angle_0070F35C(1193046528.0f);

Angle Statics::angle_0070F360(0.0f);

BoundList<5> Statics::list_00783170;

Factory Statics::factory_00783190(func_006043A0, ro_00693134, "ObjBoomerang", &list_00783170, "\203u\201[\203\201\203\211\203\223", 0, 0);

FixedList<5> Statics::list_007833D8;

Factory Statics::factory_007833F8(func_00608F10, ro_00693138, "ObjBoomerangRental", &list_007833D8, "\203u\201[\203\201\203\211\203\223(\203\214\203\223\203^\203\213)", 0, 0);

FixedList<5> Statics::list_00783640;

Factory Statics::factory_00783660(func_006088A8, ro_0069313C, "ObjBoomerangHypha", &list_00783640, "\203u\201[\203\201\203\211\203\223(\213\255\211\273\224\305)", 0, 0);
