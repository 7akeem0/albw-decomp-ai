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

struct Listener;
extern Listener* data_0070FB60;
extern void func_00361658(Listener* listener);

class Primary {
public:
    virtual ~Primary() {}
    u8 pad4[0x48 - 4];
};

class Outer_006E4B60 : public Primary {
public:
    virtual ~Outer_006E4B60();

    Handle_006F54B4 handle;
    u8 pad84[0xfb - 0x84];
    u8 registered;
};

Outer_006E4B60::~Outer_006E4B60()
{
    if (registered) {
        Listener* listener = data_0070FB60;
        if (listener != 0) {
            func_00361658(listener);
        }
        registered = 0;
    }
}
