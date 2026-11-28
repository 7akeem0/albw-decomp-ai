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
Actor* func_0060B0BC(CreationArg*);
Actor* func_00606810(CreationArg*);
extern const unsigned ro_0069386C, ro_006939C0;
extern const float ro_00698C34, ro_00698C38, ro_00698CCC;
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
const float* data_0070AF20 = &ro_00698CCC;

const float* data_0070AF24 = &ro_00698CCC;

long long data_0070AF28 = InitialId().value;

ZeroValue data_0070AF30;

FixedEntries bss_00745930;

ActorFactory bss_00745950(func_0060B0BC, ro_0069386C,
                          "EnemyRope", &bss_00745930, "\203\215\201[\203v(\214\365)",
                          data_0070AF20 ? data_0070AF20 : &ro_00698C34, 0);

FixedEntries bss_00745B98;

ActorFactory bss_00745BB8(func_00606810, ro_006939C0,
                          "EnemyBubbleRope", &bss_00745B98, "\203o\203u\203\215\201[\203v(\210\305)",
                          data_0070AF24 ? data_0070AF24 : &ro_00698C38, 0);

Name bss_00745E00[8] = {
    "wait00", "move00", "run00", "fall00",
    "damage00", "piyopiyo00", "jitabata00", "dead00",
};

Config bss_00745E40(0, 1, 0, 0, Options(), 11);
} // namespace EnemyStatics
