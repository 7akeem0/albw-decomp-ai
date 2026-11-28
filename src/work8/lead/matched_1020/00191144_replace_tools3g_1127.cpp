#ifndef ASTRA_CONTACT_ACTOR_H
#define ASTRA_CONTACT_ACTOR_H
#ifndef ASTRA_COLLIDER_H
#define ASTRA_COLLIDER_H
struct Shape_00435B54_006F0F5C;
typedef Shape_00435B54_006F0F5C Shape;
struct Heap;
struct Contact;
struct OnContact { virtual bool invoke(Contact*) = 0; };
struct ActorHandle { unsigned value; };
struct CollisionProfile {
    unsigned short property, unknown02, category, maskB, option, maskA;
};
struct CollisionSettings {
    unsigned char category;
    signed char maskA, maskB;
    unsigned char option;
    float x, y, z;
    unsigned short property, flags;
    float scale;

    CollisionSettings()
        : category(15), maskA(-1), maskB(-1), property(0), flags(1), scale(1.0f) {}

    void defaults() {
        category = 0;
        maskA = 31;
        maskB = -1;
        option = 0;
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
        property = 0;
        flags = 0xffff;
        scale = 1.0f;
    }
};
struct Collider_004EE484_006ED890;
struct ListNode {
    ListNode* previous;
    ListNode* next;
    ListNode() : previous(0), next(0) {}
};
template<class Owner> struct ListMembership : ListNode {
    Owner* owner;
    void* list;
    explicit ListMembership(Owner* object) : owner(object), list(0) {}
};
typedef ListMembership<Collider_004EE484_006ED890> Membership;
struct Disposer_0010DA7C {
    Disposer_0010DA7C(Heap*, int);
    virtual ~Disposer_0010DA7C();
    Heap* heap;
    ListNode link;
};
struct Collider_004EE484_006ED890 : Disposer_0010DA7C {
    Collider_004EE484_006ED890();
    virtual ~Collider_004EE484_006ED890();
    Shape* shape;
    ActorHandle owner;
    short room;
    OnContact* callback;
    CollisionSettings settings;
    unsigned value38;
    float value3c;
    Membership active, secondary;
    unsigned char flag60, flag61;
    void func_004EDEA0(const ActorHandle&);
    bool func_0014EB8C(Shape*, const CollisionProfile*, const ActorHandle&,
                       short room, OnContact*, unsigned flags);
};
typedef Collider_004EE484_006ED890 Collider;
#endif
struct FrameTimer {
    unsigned current, maximum;
    float rate;
    void start(const unsigned& n, const unsigned& c = 0) {
        maximum = n;
        if (n) rate = 1.0f / n;
        else rate = 0.0f;
        current = c;
    }
};
struct ServiceValue { unsigned unknown; unsigned value; };
struct Service { unsigned char prefix[0x1c]; ServiceValue* current; };
extern Service* data_0070FB60;
struct Scene;
extern Scene* data_00711F50;
struct ActorPrefix {
    unsigned char prefix[0x54];
    short room;
    unsigned char gap56[0x2cc - 0x56];
    ActorHandle handle;
    unsigned char gap2d0[0x3a0 - 0x2d0];
    CollisionProfile* profile;
};
extern "C" void func_004EB418(Scene*, ActorPrefix*, int);
#endif
struct Actor : ActorPrefix {
    unsigned char gap3a4[0x51c - 0x3a4];
    Shape* shape;
    Collider collider;
    unsigned char gap584[8];
    unsigned value58c;
    unsigned char gap590[12];
    FrameTimer shortTimer, longTimer;
    unsigned char gap5b4[0x30];
    struct Listener : OnContact { virtual bool invoke(Contact*); } listener;
    void func_001910C4();
    void func_00191144();
};

void Actor::func_001910C4() {
    longTimer.start(600);
}

void Actor::func_00191144() {
    func_001910C4();
    shortTimer.start(13);
    value58c = data_0070FB60->current->value;
    collider.func_0014EB8C(shape, profile, ActorHandle(handle), room, &listener, 0xffff);
    func_004EB418(data_00711F50, this, 1);
}
