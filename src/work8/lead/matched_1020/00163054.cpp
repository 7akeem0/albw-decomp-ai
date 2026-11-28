#include "../../vec_late/common/include/vec3.h"
struct Matrix34 { float m[3][4]; };
struct Pose { char pad00[0x14]; Matrix34* matrices; };
struct Model { char pad00[0x24]; Pose* pose; };
struct Actor {
    virtual bool isType(const void*) const;
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void update();
    char pad004[0x2e - 4];
    short kind;
    char pad030[0x320 - 0x30];
};
struct MatrixLookup { virtual Matrix34* findMatrix(const char* name); };
struct EnemyBase : Actor, MatrixLookup {
    char pad324[0x3d0 - 0x324];
    Vec3 position;
    Vec3 velocity;
    int angle;
    char pad3ec[0x40c - 0x3ec];
    Model* model;
    char pad410[0x8f8 - 0x410];
    unsigned linkedActor;
    char pad8fc[0x900 - 0x8fc];
    int matrixIndex;
    void func_00163054();
};
extern "C" {
    void func_004F500C(EnemyBase*);
    unsigned func_0028AEF8(const Vec3*, EnemyBase*);
    void func_0028B008(Actor*, const Matrix34*, const Vec3*, const int*);
}
struct ActorManager { Actor* func_0052FBA0(unsigned handle); };
struct World { char pad00[0x3dbbc]; ActorManager actors; };
extern "C" World* data_00706E20;
void EnemyBase::func_00163054() {
    func_004F500C(this);
    if (kind != 1 && kind != 2) {
        unsigned handle = func_0028AEF8(&position, this);
        linkedActor = handle;
        World* world = data_00706E20;
        Actor* linked = world->actors.func_0052FBA0(handle);
        if (linked)
            func_0028B008(linked, &model->pose->matrices[matrixIndex], &position, &angle);
    } else {
        Vec3 p;
        p.set(position);
        if (kind == 1) p.x += 3.0f; else p.x -= 3.0f;
        p.y += 0.1f;
        linkedActor = func_0028AEF8(&p, this);
    }
}
void Vec3::set(const Vec3& value) {
    *this = value;
}
