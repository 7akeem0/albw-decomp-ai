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

class HandleFields : public IDisposer_004A1520 {
public:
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

class Handle_006F54F4 : public HandleFields {
public:
    virtual ~Handle_006F54F4() { finalize(); }
};


class Handle_006F54D4 : public HandleFields {
public:
    virtual ~Handle_006F54D4() { finalize(); }
};

struct Singleton {
    u8 pad0[0x10b0];
    Handle_006F54F4 first;
    Handle_006F54D4 second;
};

class SingletonDisposer_006EF5D0;

struct SingletonStatics {
    Singleton* instance;
    SingletonDisposer_006EF5D0* disposer;
};

extern SingletonStatics data_00712468;

class SingletonDisposer_006EF5D0 : public IDisposer_004A1520 {
public:
    virtual ~SingletonDisposer_006EF5D0();

    void disposeSingleton()
    {
        SingletonDisposer_006EF5D0* disposer = data_00712468.disposer;
        if (this == disposer) {
            data_00712468.disposer = 0;
            data_00712468.instance->~Singleton();
            data_00712468.instance = 0;
        }
    }
};

SingletonDisposer_006EF5D0::~SingletonDisposer_006EF5D0()
{
    disposeSingleton();
}
