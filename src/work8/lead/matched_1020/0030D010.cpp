struct Primary_dt004941CC {
    virtual ~Primary_dt004941CC();
    char pad04[8];
};
struct Disposer_dt004A1520 {
    virtual ~Disposer_dt004A1520();
    char pad04[12];
};
struct List { void* first; void* last; int count; };
struct Node { Node* previous; Node* next; };
extern "C" void func_0010F1F8(Node*);
struct Link {
    Node node;
    void* value;
    List* owner;
    void remove() {
        List* list = owner;
        if (list) {
            owner = 0;
            func_0010F1F8(&node);
            --list->count;
        }
    }
};
struct Registration_vt006F54B4 : Disposer_dt004A1520 {
    Link link;
    char pad20[0x38-0x20];
    bool active;
    virtual ~Registration_vt006F54B4() {
        if (active) {
            link.remove();
            active = false;
        }
    }
};
struct Member_dt0036746C : Disposer_dt004A1520 {
    char pad10[0x34-0x10];
    virtual ~Member_dt0036746C();
};
// The constructor installs a derived vptr and writes fields at +0x38 and +0x3c.
struct ActorMember : Member_dt0036746C { char pad34[0x40 - 0x34]; };
struct Handle;
extern "C" unsigned func_002E1B70(Handle*);
struct Handle {
    void* resource;
    unsigned short reserved;
    unsigned short index;
    ~Handle() { func_002E1B70(this); }
};
struct Object_vt006DF748;
struct Channel {
    char pad00[0x14];
    Object_vt006DF748* current;
    bool locked;
};
struct Manager { char pad00[0x64]; Channel* channel; };
extern Manager* data_0070D7D0;
extern "C" void func_00494194(Object_vt006DF748*);
struct Object_vt006DF748 : Primary_dt004941CC, Disposer_dt004A1520 {
    void* first; void* second; void* third;
    Handle firstHandle, secondHandle;
    char pad38[0x94-0x38];
    ActorMember member;
    char padd4[5]; bool active;
    char padda[0xf4-0xda];
    Registration_vt006F54B4 registration;
    virtual ~Object_vt006DF748();
    virtual void slot8();
    virtual void slotc();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    void clear() {
        func_002E1B70(&firstHandle);
        func_002E1B70(&secondHandle);
        Manager* manager = data_0070D7D0;
        Channel* channel = manager ? manager->channel : 0;
        if (channel) {
            if (channel->current == this) channel->current = 0;
            if (active && !manager->channel->locked) {
                func_00494194(this);
                active = false;
            }
        }
        first = 0;
        second = 0;
        third = 0;
    }
};
Object_vt006DF748::~Object_vt006DF748() {
    clear();
}
