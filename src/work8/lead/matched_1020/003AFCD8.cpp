struct AnimationElement {
    char reserved00[8];
    float frame;
    unsigned reserved0c;
    float rate, end;
    unsigned reserved18;
    unsigned char loop;
    bool finished() const {
        bool done;
        if (rate >= 0.0f) done = frame == end;
        else done = frame <= 0.0f;
        return done;
    }
};
struct AnimationArray {
    unsigned reserved00[3], count, capacity;
    AnimationElement* data;
    AnimationElement& operator[](unsigned index) {
        if (index < count) return data[index];
        return data[0];
    }
};
struct Position { float x, y, z; };
struct Matrix { float m[3][4]; };
struct MatrixArray { char pad[0x14]; Matrix* matrices; };
struct Model { char pad[0x24]; MatrixArray* pose; };
struct Actor {
    char prefix[0x2cc]; unsigned id;
    char pad2d0[0x8d4 - 0x2d0]; Model* model;
    char pad8d8[4]; AnimationArray* animations;
    char pad8e0[0x8f8 - 0x8e0]; unsigned bone;
};
struct Receiver { void func_0026F748(int, const unsigned&, const Position&); };
struct Manager { char prefix[0xf9c]; Receiver* receiver; };
extern Manager* data_0070BB18;
struct State { void func_00669498(int); };
struct Callback { char prefix[4]; Actor* actor; char pad8[0x1c-8]; State state; };
void func_003AFCD8(Callback* self) {
    Matrix& m = self->actor->model->pose->matrices[self->actor->bone];
    Position pos;
    pos.x = m.m[0][3];
    pos.y = m.m[1][3];
    pos.z = m.m[2][3];
    Receiver* receiver = data_0070BB18->receiver;
    unsigned id = self->actor->id;
    receiver->func_0026F748(9, id, pos);
    AnimationElement& animation = (*self->actor->animations)[0];
    if (!animation.loop && animation.finished())
        self->state.func_00669498(0);
}
