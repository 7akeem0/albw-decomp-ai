typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef float f32;

struct Vec3 { f32 x, y, z; };
struct Mtx34 { f32 m[3][4]; };
extern "C" void func_004D7EB0(Mtx34*, s32, s32, const Vec3*);

struct Angle {
    s32 value;

    explicit Angle(f32 scaled) : value(static_cast<s32>(scaled)) {}
};

struct Model {
    char padding[0x74];
    Vec3 scale;
    Mtx34 mMtx;
    char paddingb0[0x164 - 0xb0];
    u32 mFlags;

    void setScale(f32 value) {
        mFlags |= 0x40000000;
        scale.x = value;
        scale.y = value;
        scale.z = value;
    }

    void setMtx(Angle angle, const Angle& otherAngle, const Vec3& pos) {
        mFlags |= 0x40000000;
        func_004D7EB0(&mMtx, angle.value, otherAngle.value, &pos);
    }
};

extern "C" void func_004CEAF0(Model*);
extern "C" void func_004CF478(Model*, int, int);

struct Animation {
    Model* model;
    char padding[8];
    Vec3 origin;
    Angle angle;
    u32 frame;
    char padding20[2];
    u8 phase;
    char padding23;
    u8 entry;
};

struct ValleyResource;
struct Action {
    const void* resource;
    u32 offset;
    u32 size;
};
extern "C" void func_004A1B9C(Action*, ValleyResource*, const char*);
extern const char ro_0069E8EC[];
struct ResourceEntry {
    char padding[0x24];
    ValleyResource* resource;

    void lookup(const char* name) const {
        if (resource) {
            Action result;
            func_004A1B9C(&result, resource, name);
        }
    }
};

struct Class_006E772C {
    char padding[0x610];
    u32 entryCount;
    char padding614[4];
    ResourceEntry** entries;

    ResourceEntry* entry(u32 index) const {
        return index < entryCount ? entries[index] : 0;
    }

    void lookup(u32 index, const char* name) const {
        entry(index)->lookup(name);
    }
};

extern "C" void func_00301B90(Class_006E772C* owner, Animation* animation) {
    Model* model = animation->model;
    u32 frame = ++animation->frame;
    if (frame < 40) {
        f32 elapsed = static_cast<f32>(frame) / 40.0f;
        f32 progress = elapsed * elapsed;
        f32 scale = 1.0f - progress;
        model->setScale(scale);
        Vec3 position = animation->origin;
        position.y -= progress * 2.0f;

        model->setMtx(Angle(static_cast<f32>(progress * -2028178944.0f) * 1.7f), animation->angle, position);
        func_004CEAF0(model);
        return;
    }

    animation->phase = 3;
    func_004CF478(model, 0, 0);
    owner->lookup(animation->entry, ro_0069E8EC);
}

