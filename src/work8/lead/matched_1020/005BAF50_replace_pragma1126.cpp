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


extern const u32 ro_00693940;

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

struct Angle { u32 units; explicit Angle(f32 v) : units((u32)(s64)v) {} };

struct ConfigOptions {
    signed char first, second, third, fourth, fifth;
    ConfigOptions(int a, int b, int c, int d, int e)
        : first(a), second(b), third(c), fourth(d), fifth(e) {}
};

struct Config_ct004FC6FC_dt004FC788 {
    Config_ct004FC6FC_dt004FC788(int, u32, int, int, const ConfigOptions&, int);
    ~Config_ct004FC6FC_dt004FC788();
    u32 state[0x48 / 4];
};

extern "C" Actor* func_00604810(SpawnArgs*);

extern const f32 ro_006962BC;

struct Statics {
    static const f32* scale_0070A7E0;
    static Angle angle_0070A7E4;
    static s64 invalid_0070A7E8;
    static ZeroValue zero_0070A7F0;
    static SafeString names_0073A880[32];
    static FixedList<5> list_0073A980;
    static Factory factory_0073A9A0;
    static SafeString names_0073ABE8[10];
    static Config_ct004FC6FC_dt004FC788 config_0073AC38;
};

s64 Statics::invalid_0070A7E8 = InvalidId().value;

ZeroValue Statics::zero_0070A7F0;

SafeString Statics::names_0073A880[32] = {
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

SafeString Statics::names_0073ABE8[10] = {
    "up",
    "wait",
    "wait_down",
    "fire",
    "damage",
    "struggle",
    "struggle_down",
    "panic",
    "jitabata",
    "dead"
};

Angle Statics::angle_0070A7E4(29826162.0f);

Config_ct004FC6FC_dt004FC788 Statics::config_0073AC38(0, 1, 0, 0, ConfigOptions(0x0, 0x0, 0x0, -1, -1), 11);

FixedList<5> Statics::list_0073A980;

const f32* Statics::scale_0070A7E0 = 0;

Factory Statics::factory_0073A9A0(func_00604810, ro_00693940, "EnemyDeviland", &list_0073A980, "\203f\203r\203\211\203\223\203h", (scale_0070A7E0 ? scale_0070A7E0 : &ro_006962BC), 0);
