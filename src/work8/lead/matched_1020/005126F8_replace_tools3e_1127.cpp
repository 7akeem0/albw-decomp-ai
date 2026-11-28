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
                       int room, OnContact*, unsigned flags);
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
#ifndef ASTRA_STRINGS_H
#define ASTRA_STRINGS_H
extern "C" void func_0010E3C4(void*, const void*, unsigned);
struct SafeText_006F5980 {
    virtual ~SafeText_006F5980() {}
    virtual void assure() const;
    const char* text;

    SafeText_006F5980(const char* value) : text(value) {}
    const char* cstr() const { assure(); return text; }
    bool func_006916F0(const SafeText_006F5980& pattern) const;
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const char* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct Buffered_006F7080 : SafeText_006F5980 {
    virtual ~Buffered_006F7080() {}
    virtual void assure() const {
        writable()[capacity - 1] = 0;
    }
    int capacity;
    Buffered_006F7080(char* storage, int size) : SafeText_006F5980(storage), capacity(size) {
        if (capacity <= 0) {
            text = 0;
            capacity = 0;
        } else {
            assure();
        }
    }
    char* writable() const { return const_cast<char*>(text); }
    int func_00689928(const SafeText_006F5980& source, int count);
    static void moveChars(char* dest, const char* source, int length) {
        func_0010E3C4(dest, source, length);
    }
    int copy(const SafeText_006F5980& src, int length = -1) {
        char* dest = const_cast<char*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};

struct WideText_006F5994 {
    virtual ~WideText_006F5994() {}
    virtual void assure() const;
    const unsigned short* text;

    WideText_006F5994(const unsigned short* value) : text(value) {}
    const unsigned short* cstr() const { assure(); return text; }
    int length() const { return boundedLength(cstr()); }
    static int boundedLength(const unsigned short* p) {
        int n = 0;
        while (n <= 0x40000 && p[n] != 0)
            ++n;
        if (n > 0x40000) return 0;
        return n;
    }
};

struct WideBuffer : WideText_006F5994 {
    virtual void assure() const;
    int capacity;
    WideBuffer(unsigned short* storage, int size) : WideText_006F5994(storage), capacity(size) {
        if (size <= 0) {
            text = 0;
            capacity = 0;
            return;
        }
        writable()[capacity - 1] = 0;
    }
    unsigned short* writable() const { return const_cast<unsigned short*>(text); }
    static void moveChars(unsigned short* dest, const unsigned short* source, int length) {
        func_0010E3C4(dest, source, length * sizeof(unsigned short));
    }
    int copy(const WideText_006F5994& src, int length = -1) {
        unsigned short* dest = const_cast<unsigned short*>(text);
        if (length < 0) length = src.length();
        if (capacity <= length) length = capacity - 1;
        moveChars(dest, src.cstr(), length);
        dest[length] = 0;
        return length;
    }
};
#endif
#ifndef ASTRA_VECTOR3_H
#define ASTRA_VECTOR3_H

struct Vec3 {
    float x, y, z;
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

#endif

extern const char ro_006A18B4[];
struct IcicleEffect {
    void func_00151148(bool);
    void func_001512E8();
};
struct IcicleActor {
    unsigned char prefix[0x3d0];
    Vec3 position, velocity;
    unsigned char gap3e8[0x414 - 0x3e8];
    Collider collider;
    unsigned char gap478[0x4a0 - 0x478];
    float startHeight;
    unsigned elapsed;
    int argument;
    unsigned char gap4ac[0x4b8 - 0x4ac];
    IcicleEffect* effect;
    unsigned char category;
    bool falling, attached;
    void func_00150A84(const SafeText_006F5980&, int);
    void func_005126F8(int value);
};
void IcicleActor::func_005126F8(int value) {
    effect->func_00151148(true);
    if (value == 0) {
        falling = true;
        elapsed = 0;
        startHeight = position.y;
        velocity.y = 0.0f;
        effect->func_001512E8();
        data_00709D28->func_004A8BFC(&collider, category);
        func_00150A84(ro_006A18B4, 0);
    } else {
        argument = value;
        attached = true;
        effect->func_001512E8();
    }
}
