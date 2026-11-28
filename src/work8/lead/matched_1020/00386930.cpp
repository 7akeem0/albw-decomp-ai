struct Q { char pad0[4]; int m4; char pad8[4]; unsigned mc; };
struct P {
    char pad0[0x1c]; unsigned m1c; Q* m20; unsigned m24;
    char pad28[0x3c - 0x28]; unsigned m3c;
};
struct Holder {
    P* m0; unsigned m4;
    bool valid() const {
        P* p = m0;
        if (p == 0) return false;
        if (p->m1c != m4) return false;
        if (p->m3c & 4) return true;
        if (p->m3c & 0x40) return true;
        Q* q = p->m20;
        if (q != 0) {
            if (p->m24 != q->mc) return false;
            if (q->m4 > 0) return true;
        }
        return false;
    }
};
struct Matrix { float m[3][4]; };
struct Palette { char prefix[0x14]; Matrix* matrices; };
struct Model { char prefix[0x24]; Palette* palette; };
struct ActorState {
    char prefix[0x14]; Model* model;
    char pad8d8[0x8e8-0x8d8]; int index;
    char pad8ec[0x900-0x8ec]; float value;
    void setValue(float);
};
void ActorState::setValue(float v) { value = v; }
struct Actor { char prefix[0x8c0]; ActorState state; };
struct Object { char prefix[4]; Actor* actor; char pad08[0x1c4 - 8]; Holder handle; };
struct Vec3 { float x, y, z; };
struct Manager;
extern Manager* data_0070B960;
extern "C" float func_0051E8AC(Manager*, const Vec3&, float, float);
extern "C" void func_00386930(Object* self) {
    if (self->handle.valid()) {
        ActorState* state = &self->actor->state;
        const Matrix& m = state->model->palette->matrices[state->index];
        Vec3 axis = {m.m[0][2], m.m[1][2], m.m[2][2]};
        float value = func_0051E8AC(data_0070B960, axis, 1.0f, 0.5f);
        self->actor->state.setValue(value);
    }
}
