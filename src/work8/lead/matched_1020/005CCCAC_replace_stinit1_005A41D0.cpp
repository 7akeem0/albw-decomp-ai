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
Actor* func_006068C8(CreationArg*);
extern const unsigned ro_00693A18;
extern const float ro_006971D8;
extern const float ro_0069723C;
}

// Named parameter block: constructor 004FC5F8, destructor 004FC788 (both defined elsewhere).
struct Config_ct004FC5F8_dt004FC788 {
    Config_ct004FC5F8_dt004FC788(const Name& name, int mode, unsigned flags, int a, const Options& options, int kind);
    ~Config_ct004FC5F8_dt004FC788();
    unsigned char state[0x40];
};
typedef Config_ct004FC5F8_dt004FC788 Config;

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
const float* data_0070AB10 = &ro_0069723C;

long long data_0070AB18 = InitialId().value;

ZeroValue data_0070AB20;

Name bss_0073FB18[8] = {
    "wait", "division", "union", "rebound",
    "damage", "jitabata", "piyopiyo", "dead",
};

Angle data_0070AB14(1.0f);

Config bss_0073FB58("Giibo", 0, 1, 0, Options(), 11);
} // namespace EnemyStatics

FixedEntries bss_0073F8B0;
ActorFactory bss_0073F8D0(func_006068C8, ro_00693A18,
                          "EnemyJellyGiibo", &bss_0073F8B0, "\203M\201[\203{(\212O\221\244)",
                          data_0070AB10 ? data_0070AB10 : &ro_006971D8, 0);
