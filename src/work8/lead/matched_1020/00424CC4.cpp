#include "../../fable_root/x6/matched/include/vec3.h"
#include "../../fable_root/x6/matched/include/vec3_ops.inl"
extern "C" bool func_0068C794(float*, float, float, float, float);

struct Pane {
    char prefix[0x1c];
    Vec3 translation;
    void func_003FFE6C(const Vec3&);
};
struct LayoutTree { char prefix[0x10]; Pane* root; };
struct Layout {
    LayoutTree* tree;
    char pad4[0x70 - 4];
    unsigned char flags;
};
struct State { void func_0066C0CC(int); };
struct Screen {
    char prefix[0x1c];
    Layout* layout;
    State state;
    char pad21[0x54-0x21];
    float targets[9];
    unsigned char selected;
    void func_00424CC4();
    void applyPosition(const Vec3&);
};
void Screen::func_00424CC4() {
    Vec3 position;
    position.set(layout->tree->root->translation);
    bool done = func_0068C794(&position.x, targets[selected], 0.5f, 1.0f, 32.0f);
    applyPosition(position);
    if (done) state.func_0066C0CC(2);
}
void Screen::applyPosition(const Vec3& value) {
    layout->tree->root->func_003FFE6C(value);
    layout->flags |= 2;
}
