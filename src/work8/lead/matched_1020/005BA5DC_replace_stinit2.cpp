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
struct Options {
    unsigned char byte0, byte1, byte2;
    signed char byte3, byte4;
    Options() : byte0(0), byte1(0), byte2(0), byte3(-1), byte4(-1) {}
};
struct Count {
    int count, capacity;
    Count(int limit) : count(0), capacity(limit) {}
};
struct Buffer : Count {
    void** elements;
    Buffer(void** storage, int limit) : Count(limit) { bind(storage); }
    void bind(void** storage) {
        if (storage)
            elements = storage;
    }
};
struct FixedEntries : Buffer {
    void* storage[5];
    FixedEntries() : Buffer(storage, 5) {}
};

struct Actor;
struct CreationArg;
typedef Actor* (*Creator)(CreationArg*);
extern "C" {
Actor* func_006047B8(CreationArg*);
extern const unsigned ro_006938D8;
extern const float ro_00695BF0;
extern const float ro_00695CD4;
}

static unsigned angleIndex(float degrees)
{
    return (unsigned)(long long)(degrees * (4294967296.0f / 360.0f));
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
const float* data_0070A748 = &ro_00695CD4;

long long data_0070A758 = InitialId().value;

ZeroValue data_0070A760;

FixedEntries bss_00739B2C;

ActorFactory bss_00739B4C(func_006047B8, ro_006938D8,
                          "EnemyDeadRock", &bss_00739B2C, "\203f\203b\203h\203\215\203b\203N",
                          data_0070A748 ? data_0070A748 : &ro_00695BF0, 0);

Name bss_00739D94[9] = {
    "wait", "run", "stop", "kyorokyoro",
    "rock", "shake", "revive", "dead",
    "jitabata",
};

Name bss_00739DDC[3] = {
    "DeadRock", "rock", "dead",
};

unsigned data_0070A74C = angleIndex(16.0f);

unsigned data_0070A750 = angleIndex(35.0f);

unsigned data_0070A754 = angleIndex(3.5f);

Config bss_00739DF4(0, 1, 0, 0, Options(), 11);
} // namespace EnemyStatics
