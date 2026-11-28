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
Actor* func_006075E8(CreationArg*);
extern const unsigned ro_00693A00;
extern const float ro_0069B148;
Actor* func_006069AC(CreationArg*);
extern const unsigned ro_00693A04;
extern const float ro_0069B14C;
extern const float ro_0069B1D0;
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
const float* data_0070B5E8 = &ro_0069B1D0;

const float* data_0070B5EC = &ro_0069B1D0;

long long data_0070B5F8 = InitialId().value;

ZeroValue data_0070B600;

Name bss_0074E4DC[8] = {
    "appear", "attack", "damage", "dead",
    "disappear", "jitabata", "piyopiyo", "wait",
};

Angle data_0070B5F0(5.0f);

Offset bss_0074E51C(0.0f, 0.5f, 0.3f);

Config bss_0074E528(0, 1, 0, 0, Options(), 11);
} // namespace EnemyStatics

FixedEntries bss_0074E00C;
ActorFactory bss_0074E02C(func_006075E8, ro_00693A00,
                          "EnemyWizrobeFire", &bss_0074E00C, "\203E\203B\203Y\203\215\201[\203u(\211\212)",
                          data_0070B5E8 ? data_0070B5E8 : &ro_0069B148, 0);

FixedEntries bss_0074E274;
ActorFactory bss_0074E294(func_006069AC, ro_00693A04,
                          "EnemyWizrobeIce", &bss_0074E274, "\203E\203B\203Y\203\215\201[\203u(\225X)",
                          data_0070B5EC ? data_0070B5EC : &ro_0069B14C, 0);
