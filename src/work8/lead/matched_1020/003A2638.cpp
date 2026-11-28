struct Vec3 { float x, y, z; };
struct Matrix { float m[3][4]; };
struct Pose { char pad[0x14]; Matrix* matrices; };
struct Model { char pad[0x24]; Pose* pose; };
struct Player {
    virtual bool isType(const void*) const;
    char pad04[0x2cc-4]; unsigned handle;
    char pad2d0[0x3d0-0x2d0]; Vec3 position, velocity; int angle;
    char pad3ec[0x8d4-0x3ec]; Model* model;
    char pad8d8[0x8f4-0x8d8]; unsigned bone;
};
struct Attachment { char pad0[0x80]; Matrix transform; char padb0[0x164-0xb0]; unsigned flags; };
struct State {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void func_003A2638();
    Player* actor; char pad08[4]; signed char mode;
    char pad0d[0x34-0xd]; Attachment* object; unsigned char enabled, pending;
};
struct Spawned;
extern "C" {
void func_003AB994(State*, Attachment*);
void func_003AB8DC(State*, Attachment*);
void func_001151EC(Matrix*, const Matrix*);
void func_004CEAF0(Attachment*);
Spawned* func_0018B874(const Vec3*, const Vec3*, int, bool, unsigned);
void func_0018AFD4(Spawned*);
}
void State::func_003A2638() {
    func_003AB994(this, object);
    func_003AB8DC(this, object);
    Attachment* attachment = object;
    Matrix* destination = &attachment->transform;
    attachment->flags |= 0x40000000;
    Player* owner = actor;
    Model* model = owner->model;
    const unsigned bone = owner->bone;
    const Matrix* matrices = model->pose->matrices;
    func_001151EC(destination, &matrices[bone]);
    func_004CEAF0(object);
    if (pending && enabled) {
        pending = 0;
        Player* player = actor;
        Spawned* result = func_0018B874(&player->position, &player->velocity,
                                        player->angle, mode > 1, player->handle);
        if (result) func_0018AFD4(result);
    }
}
