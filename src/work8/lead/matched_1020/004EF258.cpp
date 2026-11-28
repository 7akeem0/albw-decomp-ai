typedef unsigned int u32;
typedef unsigned char u8;

class IDisposer_004A1520 {
public:
    virtual ~IDisposer_004A1520();
};

struct RefCounted {
    u8 pad0[8];
    int refCount;
};

struct Link {
    u8 pad0[0xc];
    RefCounted* target;

    void release();
};

extern void func_0010F1F8(Link* link);

inline void Link::release()
{
    RefCounted* t = target;
    if (t != 0) {
        target = 0;
        func_0010F1F8(this);
        t->refCount--;
    }
}

class Handle_006F54B4 : public IDisposer_004A1520 {
public:
    virtual ~Handle_006F54B4() { finalize(); }

    void finalize()
    {
        if (active) {
            link.release();
            active = 0;
        }
    }

    u8 pad4[0x10 - 4];
    Link link;
    u8 pad20[0x38 - 0x20];
    u8 active;
};

struct Singleton {
    u8 pad0[0x98];
    Handle_006F54B4 handle;
};

class SingletonDisposer_006F80F0;

struct SingletonStatics {
    Singleton* instance;
    SingletonDisposer_006F80F0* disposer;
};

extern SingletonStatics data_00709DF8;

class SingletonDisposer_006F80F0 : public IDisposer_004A1520 {
public:
    virtual ~SingletonDisposer_006F80F0();

    void disposeSingleton()
    {
        SingletonDisposer_006F80F0* disposer = data_00709DF8.disposer;
        if (this == disposer) {
            data_00709DF8.disposer = 0;
            data_00709DF8.instance->~Singleton();
            data_00709DF8.instance = 0;
        }
    }
};

SingletonDisposer_006F80F0::~SingletonDisposer_006F80F0()
{
    disposeSingleton();
}
