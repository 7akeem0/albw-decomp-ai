struct Resource {
    char prefix[0xd];
    unsigned char busy, pending;
    void func_0012C790();
    void func_001B6B38();
};
struct Listener {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void detach();
};
struct ManagedResource {
    Listener* listener;
    Resource* resource;
    unsigned short type;
    void cancel() {
        if (resource && (resource->busy || resource->pending)) {
            resource->func_0012C790();
            resource->func_001B6B38();
        }
    }
    void detach() {
        if (resource) {
            cancel();
            if (resource) {
                if (listener) listener->detach();
                resource = 0;
                type = 0xffff;
            }
        }
    }
};
struct Tail {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void reset();
    void clear();
    struct Status { char prefix[0xd-4]; unsigned char busy, pending; void clear(); } status;
};
void Tail::Status::clear() { pending=0; busy=0; }
void Tail::clear() {
    Tail& owner = *this;
    reset();
    owner.status.clear();
}
struct Owner {
    char prefix[0x50];
    ManagedResource first;
    char gap[0x6c-0x5c];
    ManagedResource second;
    char beforeTail[0xf8-0x78];
    Tail* tail;
    void func_0051B2D8();
};
void Owner::func_0051B2D8() {
    if (first.type == 3) first.detach();
    if (second.type == 2) second.cancel();
    if (tail) tail->clear();
}
