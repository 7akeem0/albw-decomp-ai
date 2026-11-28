#ifndef ASTRA_STAGE_PART_H
#define ASTRA_STAGE_PART_H
#ifndef ASTRA_R11_CONTACT_BINDING_H
#define ASTRA_R11_CONTACT_BINDING_H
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

struct OnNotification { virtual void invoke(Contact*, Contact*) = 0; };

template<class Interface, class Owner, class Method>
struct MemberBinding : Interface {
    Owner* owner;
    Method method;
    MemberBinding(Owner* object, Method callback);
};

template<class Interface, class Owner, class Method>
MemberBinding<Interface, Owner, Method>::MemberBinding(Owner* object, Method callback)
    : owner(object), method(callback) {}
#endif

struct Point3;
struct PartModel {
    unsigned char gap00[0x8c];
    float x;
    unsigned char gap90[0x9c - 0x90];
    float y;
    unsigned char gapa0[0xac - 0xa0];
    float z;
    unsigned char gapb0[0x164 - 0xb0];
    unsigned flags;
    void func_004CF478(int mode, int argument);
    void func_004CEAF0();
};
struct PartEffect {
    void func_001512B4(const Point3&);
    void func_001511F0();
    void func_00151148(bool);
};
struct Ink {
    unsigned char channels[4];
};
struct PartMaterial {
    unsigned char gap00[0x52];
    Ink color;
    bool dirty;
};

struct Part;
typedef bool (Part::*PartContactMethod)(Contact*);
struct PartCallback_006F4DC8 : MemberBinding<OnContact, Part, PartContactMethod> {
    PartCallback_006F4DC8(Part* object, const PartContactMethod& method)
        : MemberBinding<OnContact, Part, PartContactMethod>(object, method) {}
    virtual bool invoke(Contact*);
};

struct Part {
    unsigned char state;
    PartModel* model;
    PartMaterial* material;
    unsigned field0c;
    void* controller;
    PartCallback_006F4DC8 callback;
    PartEffect* effect;
    unsigned short interval;
    short level;
    unsigned char kind;
    bool hidden;
    bool func_00506FC8(Contact*);
    Part();
};
#endif

Part::Part()
    : state(0), model(0), field0c(0), controller(0),
      callback(this, &Part::func_00506FC8), effect(0),
      interval(1), level(0), kind(0) {}
