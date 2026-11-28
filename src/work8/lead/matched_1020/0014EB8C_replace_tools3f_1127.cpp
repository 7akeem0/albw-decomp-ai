#ifndef ASTRA_COLLISION_MANAGER_H
#define ASTRA_COLLISION_MANAGER_H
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

struct CollisionManager {
    void func_004A8BFC(Collider*, unsigned char category);
    void func_004A9120(Collider*);
    void func_004A9948(Collider*, unsigned char category);
};
extern CollisionManager* data_00709D28;
#endif
extern "C" void func_00435BE8(CollisionSettings*, const CollisionProfile*);
bool Collider::func_0014EB8C(Shape* attached, const CollisionProfile* profile,
                             const ActorHandle& actor, short roomId,
                             OnContact* listener, unsigned enabledFlags) {
    shape = attached;
    func_004EDEA0(actor);
    callback = listener;
    settings.flags = enabledFlags;
    room = roomId;
    if (!profile) return false;
    func_00435BE8(&settings, profile);
    data_00709D28->func_004A8BFC(this, static_cast<unsigned char>(profile->category));
    return true;
}
