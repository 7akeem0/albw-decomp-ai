struct String_006F5980 {
    const char* text;
    String_006F5980(const char* value) : text(value) {}
    virtual ~String_006F5980() {}
};

typedef String_006F5980 Name;

struct Animation {
    Name name;
    unsigned metadata;
};

struct Tuning {
    float actorValue8B4;
    float modelScale;
    float degrees8C4, degrees8C8;
    float actorValue8E8;
    float shapeScale;
    int count;
    short limitA, limitB;
    signed char angles[5];

    Tuning(float value8B4, float scale, float turnA, float turnB, float value8E8, float shape, int value8EC,
           signed char angle0, signed char angle1, signed char angle2,
           signed char angle3, signed char angle4, short low, short high)
    {
        actorValue8B4 = value8B4;
        modelScale = scale;
        degrees8C4 = turnA;
        degrees8C8 = turnB;
        actorValue8E8 = value8E8;
        shapeScale = shape;
        count = value8EC;
        limitA = low;
        limitB = high;
        angles[0] = angle0;
        angles[1] = angle1;
        angles[2] = angle2;
        angles[3] = angle3;
        angles[4] = angle4;
    }
};

struct Counts {
    int count, capacity;
    Counts(int initial, int size) : count(initial), capacity(size) {}
};

struct ListHeader : Counts {
    void** entries;
    ListHeader(int size, void** buffer) : Counts(0, size), entries(0)
    {
        if (buffer)
            entries = buffer;
        else
            capacity = 0;
    }
};

struct ObjectList : ListHeader {
    void* local[5];
    ObjectList() : ListHeader(5, local) {}
};

struct Actor;
struct CreateArgs;
struct Factory { unsigned char storage[0x248]; };
struct ImageHandle;
typedef Actor* (*CreateActor)(CreateArgs*);
typedef void (*Destructor)(void*);

#pragma pack(4)
struct PackedZero {
    long long value;
    PackedZero() : value(0) {}
};
#pragma pack()

inline void* operator new(unsigned int, void* storage) { return storage; }

static void initializeName(Name& target, const char* text)
{
    new (&target) Name(text);
}

static void resetId(long long& id)
{
    id = -1;
}

typedef Name ArrowTable[4];
template<class T> union Storage {
    unsigned alignment;
    unsigned char bytes[sizeof(T)];
    T& object() { return *reinterpret_cast<T*>(bytes); }
};

extern "C" {
    Storage<ObjectList> bss_0077D6F8;
    Storage<Factory> bss_0077D718;
    Storage<ArrowTable> bss_0077D960;
    Storage<Tuning> bss_0077D980;
    extern ImageHandle __dso_handle;
    int func_005902C0(void*, Destructor, ImageHandle*);
    extern long long data_0070E9F8;
    extern PackedZero data_0070EA00;
    void func_0011B7DC(void*);
    void func_0011B980(void*);
    extern Animation data_0070EA08[4];
    Actor* func_00605324(CreateArgs*);
    extern const unsigned ro_006936C4;
    Factory* func_0019B51C(Factory*, CreateActor, unsigned, const Name&,
                           ObjectList*, const Name&, const char*, unsigned);
    void func_0019B5EC(void*);
}

extern "C" void func_005BFBBC()
{
    resetId(data_0070E9F8);
    new (&data_0070EA00) PackedZero;

    initializeName(bss_0077D960.object()[0], "N_ArrowT_00");
    initializeName(bss_0077D960.object()[1], "N_ArrowB_00");
    initializeName(bss_0077D960.object()[2], "N_ArrowL_00");
    initializeName(bss_0077D960.object()[3], "N_ArrowR_00");
    func_005902C0(0, func_0011B7DC, &__dso_handle);

    new (&data_0070EA08[0].name) Name("wait");
    new (&data_0070EA08[1].name) Name("talk");
    new (&data_0070EA08[2].name) Name("step");
    new (&data_0070EA08[3].name) Name("walk");
    func_005902C0(0, func_0011B980, &__dso_handle);

    new (&bss_0077D980.object()) Tuning(0.04f, 1.0f, 1.5f, 5.0f, 3.0f, 1.2f, 15,
                              -20, -20, 15, 30, 25, 95, 180);

    new (&bss_0077D6F8.object()) ObjectList;
    Factory* factory = func_0019B51C(&bss_0077D718.object(), func_00605324, ro_006936C4,
                                     "NpcPriestGirl", &bss_0077D6F8.object(),
                                     "\x83\x56\x83\x58\x83\x5e\x81\x5b", 0, 0);
    func_005902C0(factory, func_0019B5EC, &__dso_handle);
}
