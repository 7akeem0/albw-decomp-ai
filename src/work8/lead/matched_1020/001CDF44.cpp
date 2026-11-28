struct Vec3 { float x, y, z; };
struct Transform { float matrix[3][4]; };
struct Model {
    char pad000[0x74];
    Vec3 scale;
    Transform transform;
    char pad0b0[0x164 - 0xb0];
    unsigned flags;
};
struct Emitter {
    virtual void slot0();
    virtual void update();
    Vec3 position;
};
struct Attachment;
struct Actor {
    char pad000[0x3d0];
    Vec3 position;
    char pad3dc[0x4d0 - 0x3dc];
    Vec3 offset;
    char pad4dc[0x4f4 - 0x4dc];
    Model* model;
    char pad4f8[0x504 - 0x4f8];
    Emitter* emitter;
    char pad508[0x56c - 0x508];
    Attachment* attachment;
    char pad570[8];
    float scale, yOffset;
    char pad580[4];
    float maxY;
    char pad588[0x59c - 0x588];
    float scaleFactor;
};
extern "C" void func_004D8AEC(Transform*, int, const Vec3&);
extern "C" void func_004CEAF0(Model*);
extern "C" void func_004356B4(Emitter*);
extern "C" void func_001512B4(Attachment*, const Vec3&);
void applyPose(Transform* matrix, int angle, const Vec3& position)
{
    func_004D8AEC(matrix, angle, position);
}
void setModelPose(Actor* self, int angle)
{
    Model* model = self->model;
    model->flags |= 0x40000000;
    applyPose(&model->transform, angle, self->position);
}

extern "C" void func_001CDF44(Actor* self)
{
    setModelPose(self, 0);
    Model* model = self->model;
    float scale = self->scaleFactor * self->scale;
    model->flags |= 0x40000000;
    model->scale.x = scale;
    model->scale.y = scale;
    model->scale.z = scale;
    func_004CEAF0(self->model);
    Vec3 position = self->position;
    if (position.y > self->maxY)
        position.y = self->maxY;
    position.y += self->yOffset;
    Vec3& dest = self->emitter->position;
    dest.x = position.x;
    dest.y = position.y;
    dest.z = position.z;
    func_004356B4(self->emitter);
    Vec3 offset = self->offset;
    func_001512B4(self->attachment, offset);
}
