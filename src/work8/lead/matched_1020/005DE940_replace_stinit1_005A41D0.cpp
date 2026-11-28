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
Actor* func_006074D8(CreationArg*);
extern const unsigned ro_0069383C;
extern const float ro_00695358;
extern const float ro_00695458;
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
const float* data_0070A5F8 = &ro_00695458;

long long data_0070A600 = InitialId().value;

ZeroValue data_0070A608;

Name bss_00736FD4[5] = {
    "move", "touchdown", "damage", "dead",
    "jitabata",
};

Offset bss_00736FFC(0.0f, 1.0f, -1.5f);

Config bss_00737008("Big_Ice_Gimos", 0, 1, 0, Options(), 11);
} // namespace EnemyStatics

FixedEntries bss_00736D6C;
ActorFactory bss_00736D8C(func_006074D8, ro_0069383C,
                          "EnemyBigIceGimos", &bss_00736D6C, "\203A\203C\203X\203M\203\202\203X\201i\221\345\201j",
                          data_0070A5F8 ? data_0070A5F8 : &ro_00695358, 0);
