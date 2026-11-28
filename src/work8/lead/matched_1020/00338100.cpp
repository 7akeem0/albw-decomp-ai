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
struct StringView_006F5980 {
    virtual ~StringView_006F5980() {}
    virtual void assure() const;
    const char* text;
    StringView_006F5980(const char* p) : text(p) {}
};
struct Actor {
    char prefix[0x40c];
    Model* model;
    Animation* animation;
    char state[1];
};
extern "C" void func_00665B80(void*, int);
extern "C" void func_00150A84(Actor*, const StringView_006F5980&, int);
extern "C" void func_00338100(Actor* p) {
    func_00169A80(p->animation);
    func_00168E9C(p->animation, p->model, 0);
    Frame& f = (*p->animation)[0];
    if (!f.looping && f.isEnd()) {
        func_00665B80(p->state, 2);
        func_00150A84(p, "SE_SwitchSunlight_SHINE", 0);
    }
}
