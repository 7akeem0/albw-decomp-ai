typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

struct UpdateContext;

struct BitFlag8 {
    u8 mBits;
    bool isOn(u8 mask) const { return (mBits & mask) != 0; }
    void reset(u8 mask) { mBits &= ~mask; }
};

extern "C" int func_0051E300(void*);
struct Actor {
    virtual void slot0();
    virtual void slot1();
    virtual void update();
    virtual void prepare();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void process(UpdateContext*, bool);

    char padding[0x18 - 4];
    u32 updateFlags;
    char padding1c[0x68 - 0x1c];
    u32 status;

    void prepareIfActive() { if (func_0051E300(this)) prepare(); }
    bool canUpdate(s8 limited) const {
        return !(status & 0x18) && (!limited || (updateFlags & 0x40));
    }
};

struct DeferredUpdate {
    enum { Force = 2, Ready = 4 };
    static bool forced(u8 bits) {
        if (bits & Force) return true;
        return false;
    }

    Actor* actor;
    DeferredUpdate* prerequisite;
    char padding08[8];
    u32 pending;
    char padding14[0x70 - 0x14];
    BitFlag8 flags;
};

template<class T>
struct UpdateList {
    int count;
    int capacity;
    T** entries;

    T** begin() const { return entries; }
    T** end() const { return entries + count; }
    T* at(int index) const {
        if (static_cast<u32>(index) < static_cast<u32>(count))
            return entries[index];
        return 0;
    }
    void clear() { count = 0; }
};

struct UpdatePolicy {
    char padding[0x22];
    s8 limited;
};

extern UpdatePolicy* data_00712468;

struct UpdateContext { char data[1]; };

struct Class_006C7D1C {
    char padding[0x6b4];
    UpdateContext context;
    char padding6b5[0xe10 - 0x6b5];
    UpdateList<Actor> active;
    char paddinge1c[0xf1c - 0xe1c];
    UpdateList<DeferredUpdate> deferred;
    char paddingf28[0x1434 - 0xf28];
    Actor* primary;
};

extern "C" void func_0012E878(Class_006C7D1C* manager) {
    s8 limited = data_00712468->limited;
    manager->primary->prepareIfActive();

    Actor** end = manager->active.end();
    for (Actor** current = manager->active.begin(); current != end; ++current) {
        Actor* actor = *current;
        if (actor->canUpdate(limited))
            actor->prepareIfActive();
    }

    for (Actor** current = manager->active.begin(); current != end; ++current) {
        Actor* actor = *current;
        if (actor->canUpdate(limited))
            actor->update();
    }

    int count = manager->deferred.count;
    UpdateList<DeferredUpdate>& queue = manager->deferred;
    int i = 0;
    if (count <= 0) {
        queue.clear();
        return;
    }
    for (; i < count; ++i) {
        DeferredUpdate* item = queue.at(i);
        if (!item->pending) {
            DeferredUpdate* parent = item->prerequisite;
            UpdateContext* ctx = &manager->context;
            u8 bits = item->flags.mBits;
            if (!parent) {
                if (bits & DeferredUpdate::Ready) {
                    item->actor->process(ctx, DeferredUpdate::forced(bits));
                }
            } else {
                if ((bits & DeferredUpdate::Ready) && !parent->flags.isOn(DeferredUpdate::Ready)) {
                    item->actor->process(ctx, DeferredUpdate::forced(bits));
                }
            }
            item->flags.reset(DeferredUpdate::Ready | DeferredUpdate::Force);
        }
    }

    queue.clear();
}
