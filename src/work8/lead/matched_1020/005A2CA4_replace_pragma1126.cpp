// Static initializer for ObjIceRod at 005A2CA4.
// The namespace-scope objects below generate the initialization and destructor registrations.
typedef long long Signed64;

struct InvalidValue {
    Signed64 value;
    InvalidValue() : value(-1) {}
};

struct Actor;
struct SpawnArgs;
typedef Actor* (*CreateActor)(SpawnArgs*);

// String reference: vtable at 006F5980, empty destructor 00688D9C.
struct Text_vt006F5980_dt00688D9C {
    const char* text;
    Text_vt006F5980_dt00688D9C(const char* string) : text(string) {}
    virtual ~Text_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef Text_vt006F5980_dt00688D9C Text;

struct ListCounts {
    int size;
    int capacity;
    explicit ListCounts(int limit) : size(0), capacity(limit) {}
};

struct ActorList : ListCounts {
    Actor** entries;
    ActorList(int limit, Actor** buffer) : ListCounts(limit), entries(0)
    {
        if (buffer)
            entries = buffer;
        else
            capacity = 0;
    }
};

template<int Capacity>
struct FixedActorList : ActorList {
    Actor* storage[Capacity];
    FixedActorList() : ActorList(Capacity, storage) {}
};

// Actor factory: constructor 0019B51C, destructor 0019B5EC (both defined elsewhere).
struct ActorFactory_ct0019B51C_dt0019B5EC {
    ActorFactory_ct0019B51C_dt0019B5EC(CreateActor create, unsigned id, const Text& name, ActorList* list,
                                       const Text& label, const float* scale, int options);
    virtual ~ActorFactory_ct0019B51C_dt0019B5EC();
    CreateActor create;
    unsigned id;
    Text name;
    const float* scale;  // +0x14, defaults to the float at 0069305C
    unsigned char state[0x248 - 0x18];
};
typedef ActorFactory_ct0019B51C_dt0019B5EC ActorFactory;


struct PackedZero {
    long long value;
    PackedZero() : value(0) {}
};


extern "C" Actor* func_0060B4F0(SpawnArgs*);
extern "C" const unsigned ro_0069312C;

Signed64 invalid_0070F588 = InvalidValue().value;
PackedZero zero_0070F590;

Text itemNames_007889BC[32] = {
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

struct Coordinates {
    float x, z;
    Coordinates(float xOffset, float zOffset) { set(xOffset, zOffset); }
    void set(float xOffset, float zOffset)
    {
        x = xOffset;
        z = zOffset;
    }
};

struct Offset : Coordinates {
    Offset(const float& xOffset, const float& zOffset) : Coordinates(xOffset, zOffset) {}
};

// The heading sector selects a table. Each 12-byte entry has a signed flag at +8.
struct Placement {
    Offset offset;
    signed char flag;
};

Placement cardinal_0070F598[4] = {
    {Offset(-1.0f, 0.0f), 1},
    {Offset(1.0f, 0.0f), 1},
    {Offset(-1.0f, 2.0f), 0},
    {Offset(1.0f, 2.0f), 0}
};

Placement diagonal_0070F5C8[4] = {
    {Offset(0.0f, 0.0f), 1},
    {Offset(0.0f, 2.0f), 0},
    {Offset(2.0f, 0.0f), 0},
    {Offset(2.0f, 2.0f), 0}
};

FixedActorList<5> list_00788ABC;
ActorFactory factory_00788ADC(func_0060B4F0, ro_0069312C, "ObjIceRod", &list_00788ABC,
                              "\203A\203C\203X\203\215\203b\203h", 0, 0);
