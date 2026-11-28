#include "../../typed2/p5/matched/include/vec3.h"

struct Model {
    char beforeScale[0x74];
    Vec3 scale;
    float matrix[3][4];
    char beforeFlags[0x164 - 0xb0];
    unsigned flags;

    void setTranslation(const Vec3& position) {
        flags |= 0x40000000;
        matrix[0][3] = position.x;
        matrix[1][3] = position.y;
        matrix[2][3] = position.z;
    }

    void setScale(float factor) {
        flags |= 0x40000000;
        scale.x = factor;
        scale.y = factor;
        scale.z = factor;
    }
};

struct Anim8E0;
extern void func_00169A80(Anim8E0*);
extern void func_00168E9C(Anim8E0*, Model*, int);
extern void func_004CEAF0(Model*);
extern float func_00590EC8(float, float);

struct ObjIceFloating {
    char beforeHidden[0x2d7];
    bool hidden;
    char beforePosition[0x3d0 - 0x2d8];
    Vec3 position;
    char beforeModel[0x40c - 0x3dc];
    Model* model;
    Anim8E0* animation;
    char beforeScale[4];
    float baseScale;
    float age;
    int duration;
    void func_0028765C();
};

void ObjIceFloating::func_0028765C() {
    if (hidden)
        return;

    model->setTranslation(position);
    const float ratio = age / duration;
    float size;
    if (ratio >= 1.0f)
        size = baseScale;
    else if (ratio <= 0.0f)
        size = 0.0f;
    else {
        size = func_00590EC8(ratio, 0.7f);
        size *= baseScale;
    }

    model->setScale(size / baseScale);
    func_00169A80(animation);
    func_00168E9C(animation, model, 0);
    func_004CEAF0(model);
}
