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
extern "C" void func_004CEAF0(Model*);
struct Actor {
    char prefix[0x7b0];
    Model* model;           // 0x7b0
    Animation* animation;   // 0x7b4
    Animation* overlay;     // 0x7b8
};
extern "C" bool func_001C5470(Actor* p) {
    Animation*& anim = p->animation;
    func_00169A80(anim);
    func_00168E9C(anim, p->model, 0);
    func_00169A80(p->overlay);
    func_00168E9C(p->overlay, p->model, 0);
    func_004CEAF0(p->model);
    Frame& f = (*p->animation)[0];
    return !f.looping && f.isEnd();
}
