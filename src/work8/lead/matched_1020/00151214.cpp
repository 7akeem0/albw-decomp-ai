struct Vec3 { float x, y, z; };
struct Transform {
    char prefix[0x74];
    Vec3 scale;
    char matrix[0x164 - 0x80];
    unsigned flags;
    void dirty() { flags |= 0x40000000; }
};
struct Position {
    unsigned header;
    Vec3 point;
};
struct ActorState {
    char beforeMember[0xd0];
    char member[0x24];
    Transform* transform;
    char beforePosition[0x51c - 0x4f8];
    Position* position;
    char beforeAttachment[0x584 - 0x520];
    void* attachment;
    char beforeFactor[8];
    float factor;
    float height;
    char beforeScale[0x5b8 - 0x598];
    float scale;
};
struct Actor {
    char prefix[0x3d0];
    Vec3 point;
    char beforeRotation[0xc];
    unsigned rotation;
    char beforeState[0x400 - 0x3ec];
    ActorState state;
};
extern "C" void func_004D8AEC(void*, unsigned, const Vec3*);
extern "C" void func_004CEAF0(Transform*);
extern "C" void func_004356B4(Position*);
extern "C" void func_001512B4(void*, const void*);
extern "C" void func_00151214(Actor* actor)
{
    Transform*& transform = actor->state.transform;
    Transform* initial = transform;
    initial->dirty();
    func_004D8AEC(initial->matrix, actor->rotation, &actor->point);
    ActorState& state = actor->state;
    Transform* model = transform;
    float scale = state.scale * state.factor;
    model->dirty();
    model->scale.x = scale;
    model->scale.y = scale;
    model->scale.z = scale;
    func_004CEAF0(transform);
    float y, height;
    height = state.height;
    y = actor->point.y;
    const float raised = y + height;
    float x = actor->point.x;
    float z = actor->point.z;
    Vec3* point = &actor->state.position->point;
    point->x = x;
    point->y = raised;
    point->z = z;
    func_004356B4(actor->state.position);
    func_001512B4(actor->state.attachment, actor->state.member);
}
