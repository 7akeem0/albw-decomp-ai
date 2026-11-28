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
#ifndef ASTRA_CONTACT_RECORD_H
#define ASTRA_CONTACT_RECORD_H

struct ContactVector {
    float x, y, z;
};

struct ContactFilter {
    unsigned short prefix[7];
    unsigned short response[18];
};

struct ContactRecord_0034CAA0 {
    unsigned seenCategories;
    ActorHandle other;
    ContactVector firstPosition, secondPosition;
    CollisionSettings settings;
    unsigned related;
    ContactVector position;
    ContactRecord_0034CAA0();
    void func_0034CA24();
    bool func_0034C8F0(const ContactFilter*, const Contact*);
};
#endif

struct ContactPart;
typedef bool (ContactPart::*ContactMethod)(Contact*);
struct PartCallback_006F4D50 : MemberBinding<OnContact, ContactPart, ContactMethod> {
    PartCallback_006F4D50(ContactPart* object, const ContactMethod& callback)
        : MemberBinding<OnContact, ContactPart, ContactMethod>(object, callback) {}
    virtual bool invoke(Contact*);
};

struct PartModel;
struct ContactPart {
    unsigned char state;
    PartModel* model;
    unsigned field08;
    ContactRecord_0034CAA0* record;
    unsigned field10;
    PartCallback_006F4D50 callback;
    float value24;
    bool func_0027BF18(Contact*);
    ContactPart();
};

ContactPart::ContactPart()
    : state(0), model(0), field08(0), record(0), field10(0),
      callback(this, &ContactPart::func_0027BF18), value24(0.0f) {}
