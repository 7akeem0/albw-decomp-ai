struct Vector { float x, y, z; };
struct Matrix {
    float values[3][4];
    void getColumn(Vector& out, unsigned col) const {
        out.x = values[0][col];
        out.y = values[1][col];
        out.z = values[2][col];
    }
};
struct MatrixArray { char prefix[0x14]; Matrix* entries; };
struct Model { char prefix[0x24]; MatrixArray* pose; };
struct CounterPair { unsigned cur, max; };
struct State { void func_0065E398(int); };
struct Actor {
    char prefix[0x40c];
    Model* model;
    char gap[0x8c0-0x410];
    State state;
    char beforePose[0xa38-0x8c1];
    unsigned index;
    Vector position;
    char beforeCounter[0xa68-0xa48];
    CounterPair timer;
    void func_002212B8();
};
inline bool step(CounterPair* timer) {
    CounterPair value = *timer;
    if (value.cur < value.max) {
        timer->cur = value.cur + 1;
        return true;
    }
    return false;
}
void Actor::func_002212B8() {
    const Matrix& m = model->pose->entries[index];
    m.getColumn(position, 3);
    if (step(&timer)) return;
    state.func_0065E398(13);
}
