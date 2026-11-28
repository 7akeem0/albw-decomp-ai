struct Frame {
    unsigned prefix[2];
    float current;
    unsigned fieldC;
    float rate, end;
    unsigned flags;
    unsigned char looping;
    char tail[0x28-0x1d];
    bool isEnd() const {
        bool ended;
        if (rate >= 0.f) ended = current == end;
        else ended = current <= 0.f;
        return ended;
    }
};
struct Animation {
    unsigned prefix[3];
    int count, capacity;
    Frame* frames;
    Frame& operator[](int i) {
        if ((unsigned)i < (unsigned)count) return frames[i];
        return frames[0];
    }
};
struct Model;
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, unsigned);
struct Vec3 { float x, y, z; };
struct Model {
    char prefix[0x80], transform[0x164-0x80];
    unsigned flags;
};
struct Actor {
    char prefix[0x3d0];
    Vec3 position;
    char gap[0x3e8-0x3dc];
    int rotation;
    char gap2[0x40c-0x3ec], state[0x460-0x40c];
    Model* model;
    Animation* animation;
};
extern "C" void func_004D8AEC(void*, int, const Vec3*);
extern "C" void func_00667DD0(void*, int);
extern "C" void func_004CEAF0(Model*);
extern "C" void func_003895C0(Actor* p) {
    Model* model = p->model;
    model->flags |= 0x40000000;
    func_004D8AEC(model->transform, p->rotation, &p->position);
    func_00169A80(p->animation);
    func_00168E9C(p->animation, p->model, 0);
    Frame& f = (*p->animation)[0];
    if (!f.looping && f.isEnd())
        func_00667DD0(p->state, 1);
    func_004CEAF0(p->model);
}
