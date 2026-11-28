// Reconstructed from the ALBW initializer and its callees.

// String reference: vtable at 006F5980, empty destructor 00688D9C.
struct Text_vt006F5980_dt00688D9C {
    const char* text;
    Text_vt006F5980_dt00688D9C(const char* string) : text(string) {}
    virtual ~Text_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef Text_vt006F5980_dt00688D9C Name;

struct InitialId {
    long long value;
    InitialId() : value(-1) {}
};
struct ZeroValue {
    long long value;
    ZeroValue() : value(0) {}
};
struct Angle {
    unsigned value;
    Angle(float degrees)
        : value((unsigned)(long long)(degrees * (4294967296.0f / 360.0f))) {}
};
struct Offset {
    float x, y, z;
    Offset(float x, float y, float z) : x(x), y(y), z(z) {}
};
struct Options {
    unsigned char byte0, byte1, byte2;
    signed char byte3, byte4;
    Options() : byte0(0), byte1(0), byte2(0), byte3(-1), byte4(-1) {}
};
struct Count {
    int count, capacity;
    Count(int capacity) : count(0), capacity(capacity) {}
};
struct Buffer : Count {
    void** elements;

    Buffer(int capacity, void** storage) : Count(capacity), elements(0) {
        if (storage)
            elements = storage;
    }
    Buffer(void** storage, int capacity) : Count(0), elements(0) {
        this->capacity = capacity;
        bind(storage);
    }
    void bind(void** storage) {
        if (storage)
            elements = storage;
    }
};
struct FixedEntries : Buffer {
    void* storage[5];
    FixedEntries() : Buffer(5, storage) {}
};

struct Actor;
struct CreationArg;
typedef Actor* (*Creator)(CreationArg*);
extern "C" {
Actor* func_00603944(CreationArg*);
extern const unsigned ro_00693A10;
extern const float ro_006965C4;
extern const float ro_00696698;
}

// Parameter block: constructor 004FC6FC, destructor 004FC788 (both defined elsewhere).
struct Config_ct004FC6FC_dt004FC788 {
    Config_ct004FC6FC_dt004FC788(int mode, unsigned flags, int a, int b, const Options& options, int kind);
    ~Config_ct004FC6FC_dt004FC788();
    unsigned char state[0x40];
};
typedef Config_ct004FC6FC_dt004FC788 Config;

// Actor factory: constructor 0019B51C, destructor 0019B5EC (both defined elsewhere).
struct ActorFactory_ct0019B51C_dt0019B5EC {
    ActorFactory_ct0019B51C_dt0019B5EC(Creator create, unsigned id, const Name& name, Buffer* list,
                                       const Name& label, const float* tuning, int options);
    virtual ~ActorFactory_ct0019B51C_dt0019B5EC();
    Creator create;
    unsigned id;
    Name name;
    const float* tuning;
    unsigned char state[0x248 - 0x18];
};
typedef ActorFactory_ct0019B51C_dt0019B5EC ActorFactory;

namespace EnemyStatics {}
using namespace EnemyStatics;

namespace EnemyStatics {
const float* data_0070A860 = &ro_00696698;

long long data_0070A870 = InitialId().value;

ZeroValue data_0070A878;

Name bss_0073B978[14] = {
    "wait", "dead_st", "dead_ed", "damage",
    "damage_big", "run", "up", "walk",
    "slip_st", "slip_md", "slip_ed", "appear",
    "jitabata", "piyopiyo",
};

Angle data_0070A864(135.0f);

Angle data_0070A868(4.0f);

Offset bss_0073B9E8(0.0f, 0.8f, -0.6f);

Config bss_0073B9F4(0, 1, 0, 0, Options(), 11);
} // namespace EnemyStatics

FixedEntries bss_0073B710;
ActorFactory bss_0073B730(func_00603944, ro_00693A10,
                          "EnemyFunguin", &bss_0073B710, "\203t\203@\203\223\203M\203\223",
                          data_0070A860 ? data_0070A860 : &ro_006965C4, 0);
