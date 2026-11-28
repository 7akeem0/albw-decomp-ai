#include "../../vec_late/v4/matched/include/vec3.h"

struct DrawMatrix {
    char data[0x30];
    void func_004D8AEC(int, const Vec3&);
};
struct Model {
    char pad0[0x74];
    Vec3 scale;
    DrawMatrix matrix;
    char padb0[0x164 - 0xb0];
    unsigned flags;
    void func_00169A80();
    void func_00168E9C(Model*, int);
    void func_004CEAF0();
};
struct ModelParams {
    char pad0[0x14];
    const float* scale;
};
struct Attachment {
    void func_001512E8();
    void func_001511F0();
};

struct NpcX {
    char pad0[0x2d0];
    ModelParams* modelParams;
    char pad2d4[0x3d0 - 0x2d4];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    char pad3ec[0x478 - 0x3ec];
    Model* body;
    Model* head;
    Model* accessory;
    char pad484[0x4cc - 0x484];
    Attachment* attachment;
    char pad4d0[0x4e0 - 0x4d0];
    Vec3 modelScale;
    void func_004E51AC();
};

void NpcX::func_004E51AC() {
    head->func_00169A80();
    head->func_00168E9C(body, 0);
    accessory->func_00169A80();
    accessory->func_00168E9C(body, 0);
    Model* drawable = body;
    drawable->flags |= 0x40000000;
    drawable->matrix.func_004D8AEC(angle, position);
    Vec3 scale = modelScale;
    scale *= *modelParams->scale;
    Model* scaled = body;
    scaled->flags |= 0x40000000;
    scaled->scale.x = scale.x;
    scaled->scale.y = scale.y;
    scaled->scale.z = scale.z;
    body->func_004CEAF0();
    attachment->func_001512E8();
    attachment->func_001511F0();
}

#include "../../vec_late/v4/matched/include/vec3_scale.inl"
