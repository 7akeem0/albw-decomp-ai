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
Actor* func_0060298C(CreationArg*);
extern const unsigned ro_00693968;
extern const float ro_00698678;
Actor* func_0060A6A8(CreationArg*);
extern const unsigned ro_0069396C;
extern const float ro_0069867C;
extern const float ro_006986D0;
extern const float ro_006986D4;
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
const float* data_0070AE78 = &ro_006986D0;

const float* data_0070AE7C = &ro_006986D4;

long long data_0070AE80 = InitialId().value;

ZeroValue data_0070AE88;

Name bss_00744398[7] = {
    "wait", "walk", "run", "damage",
    "jitabata", "piyopiyo", "dead",
};

Config bss_007443D0(0, 0, 0, 0, Options(), 11);
} // namespace EnemyStatics

FixedEntries bss_00743EC8;
ActorFactory bss_00743EE8(func_0060298C, ro_00693968,
                          "EnemyPeace", &bss_00743EC8, "\203s\201[\203X",
                          data_0070AE78 ? data_0070AE78 : &ro_00698678, 0);

FixedEntries bss_00744130;
ActorFactory bss_00744150(func_0060A6A8, ro_0069396C,
                          "EnemyGoo", &bss_00744130, "\203O\201[",
                          data_0070AE7C ? data_0070AE7C : &ro_0069867C, 0);
