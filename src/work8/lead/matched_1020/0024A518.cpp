// Reconstructed with the project's clean shared/include/sead_rtti.h model.
namespace sead { namespace RuntimeTypeInfo {
struct Interface { virtual bool isDerived(const Interface*) const = 0; };
template<class Parent> struct Derive : Interface {
    Derive() : Interface() {}
    virtual bool isDerived(const Interface* requested) const {
        if (requested == this) return true;
        return Parent::getRuntimeTypeInfoStatic()->isDerived(requested);
    }
};
} }
typedef sead::RuntimeTypeInfo::Interface TypeInfo;
struct Object {
    virtual void slot0(); virtual void slot1();
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    static const TypeInfo* getRuntimeTypeInfoStatic();
};
struct Target : Object {
    static const TypeInfo* getRuntimeTypeInfoStatic() {
        static const sead::RuntimeTypeInfo::Derive<Object> info;
        return &info;
    }
};
bool isTarget(Object* object) {
    const TypeInfo* info = Target::getRuntimeTypeInfoStatic();
    return object && object->checkDerivedRuntimeTypeInfo(info);
}
Target* castTarget(Object* object) {
    if (isTarget(object)) return static_cast<Target*>(object);
    return 0;
}
struct World { char prefix[0x44]; Object* object; };
extern World* data_0070B728;
struct Vec3 { float x, y, z; };
struct Transform { float matrix[3][4]; void func_004D8AEC(unsigned, const Vec3&); };
struct Model {
    char prefix[0x74]; Vec3 scale; Transform transform;
    char gapb0[0x164 - 0xb0]; unsigned flags;
};
struct Animation; struct Attachment;
struct Actor {
    char prefix[0x2d7]; unsigned char disabled;
    char gap2d8[0x3d0 - 0x2d8]; Vec3 position;
    char gap3dc[0xc]; unsigned angle; char gap3ec[0x40c - 0x3ec];
    Model* model; char gap410[4]; Animation* animation; Attachment* attachment;
    char gap41c[0x440 - 0x41c]; unsigned char mode;
    char gap441[0x44c - 0x441]; Vec3 scale; char gap458[0x474 - 0x458]; int id;
    void updateModel();
};
extern "C" bool func_0024AEBC(Actor*);
extern "C" void func_004CF478(Model*, int, int);
extern "C" void func_00151148(Attachment*, int);
extern "C" void func_0014E138(Actor*, int);
extern "C" bool func_00588C3C(Actor*);
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, unsigned);
extern "C" void func_004CEAF0(Model*);
extern "C" void func_001512B4(Attachment*, const Vec3&);
static void updateAnimation(Actor* self, int mode) {
    if (mode && !func_00588C3C(self)) return;
    Object* object = data_0070B728->object;
    object = castTarget(object);
    if (object || func_00588C3C(self)) {
        Animation*& animation = self->animation;
        if (animation) {
            func_00169A80(animation);
            func_00168E9C(animation, self->model, 1);
        }
    }
}
void Actor::updateModel() {
    Model* positioned = model;
    positioned->flags |= 0x40000000;
    positioned->transform.func_004D8AEC(angle, position);
    Model* scaled = model;
    scaled->flags |= 0x40000000;
    scaled->scale.x = scale.x;
    scaled->scale.y = scale.y;
    scaled->scale.z = scale.z;
    func_004CEAF0(model);
}
extern "C" void func_0024A518(Actor* self, int mode) {
    if (!self->disabled && self->mode == 4 && self->id == -1 && !func_0024AEBC(self)) {
        func_004CF478(self->model, 0, 0);
        func_00151148(self->attachment, 0);
        self->disabled = 1;
    }
    func_0014E138(self, mode);
    updateAnimation(self, mode);
    self->updateModel();
    func_001512B4(self->attachment, self->position);
}
