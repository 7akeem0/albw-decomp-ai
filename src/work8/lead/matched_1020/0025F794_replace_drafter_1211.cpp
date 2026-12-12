namespace sead { namespace RuntimeTypeInfo {
struct Interface {
    virtual bool isDerived(const Interface*) const = 0;
};
template <class Parent>
struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(const Interface* requested) const {
        if (requested == this)
            return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(requested);
    }
};
} }

typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct Object {
    virtual void slot0();
    virtual void slot1();
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    static const TypeInfo* getRuntimeTypeInfoStatic();
};

struct Vec3 {
    float x, y, z;

    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    void Set(const Vec3& source) {
        x = source.x;
        y = source.y;
        z = source.z;
    }
};

struct Transform {
    float matrix[3][4];

    void SetTranslation(const Vec3& translation) {
        matrix[0][0] = 1.0f;
        matrix[0][1] = 0.0f;
        matrix[0][2] = 0.0f;
        matrix[1][0] = 0.0f;
        matrix[1][1] = 1.0f;
        matrix[1][2] = 0.0f;
        matrix[2][0] = 0.0f;
        matrix[2][1] = 0.0f;
        matrix[2][2] = 1.0f;
        matrix[0][3] = translation.x;
        matrix[1][3] = translation.y;
        matrix[2][3] = translation.z;
    }
};

struct Target : Object {
    char reserved[0x11c];
    Transform transform;

    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Derive<Object> info;
        return &info;
    }
};

static Target* CastTarget(Object* object)
{
    const TypeInfo* info = Target::getRuntimeTypeInfoStatic();
    if (object && object->checkDerivedRuntimeTypeInfo(info))
        return static_cast<Target*>(object);
    return 0;
}

struct World {
    char reserved[0x28d4];
    Object* target;
};
struct Model {
    char reserved[0x74];
    Vec3 scale;
    Transform transform;
    char reserved2[0xb4];
    unsigned flags;
};

struct Animation;
struct Class_006D6C7C {
    char reserved[0x6c];
    Model* source;
    Model* model;
    Animation* first;
    Animation* second;
    float opacity;
};

extern "C" World* data_0070B960;
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, unsigned);
extern "C" void func_004CEAF0(Model*);
extern "C" void func_001157FC(Transform*, const Transform&, const Transform&);
extern "C" void func_004D02E8(Model*, int);
extern "C" void func_004CF5B0(Model*, unsigned, unsigned, unsigned);

static int FloorToInt(float value)
{
    int truncated = static_cast<int>(value);
    if (static_cast<float>(truncated) == value)
        return truncated;
    return value >= 0.0f ? truncated : truncated - 1;
}

extern "C" void func_0025F794(Class_006D6C7C* self)
{
    func_00169A80(self->second);
    func_00168E9C(self->second, self->source, 0);
    func_00169A80(self->first);
    func_00168E9C(self->first, self->source, 0);
    func_004CEAF0(self->source);

    Target* target = CastTarget(data_0070B960->target);
    Model* positioned = self->model;
    positioned->flags |= 0x40000000;
    {
        Transform& transform = positioned->transform;
        transform.SetTranslation(Vec3(0.0f, 0.0f, -1.6f));
        func_001157FC(&transform, target->transform, transform);
    }

    static const Vec3 scale(4000.0f, 4000.0f, 1.0f);
    Model* scaled = self->model;
    scaled->flags |= 0x40000000;
    scaled->scale.Set(scale);
    func_004CEAF0(self->model);
    func_004D02E8(self->model, 1);

    unsigned opacity = FloorToInt(self->opacity * 255.0f) & 0xff;
    func_004CF5B0(self->model, 0, 0, opacity);
}




