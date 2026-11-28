struct AnimElem {
    unsigned m0, m4;
    float frame;
    unsigned mC;
    float rate, last;
    unsigned m18;
    unsigned char looping;
    char rest[0x28-0x1d];
    bool isEnd() const {
        bool end;
        if (rate >= 0.0f) end = frame == last;
        else end = frame <= 0.0f;
        return end;
    }
};
struct AnimArr {
    unsigned pad[3];
    int count, capacity;
    AnimElem* data;
    AnimElem& operator[](int i) { if ((unsigned)i < (unsigned)count) return data[i]; return data[0]; }
};
struct Model { void func_004CEAF0(); };
extern "C" void func_00169A80(AnimArr*);
extern "C" void func_00168E9C(AnimArr*, Model*, unsigned);
struct AnimSlot { AnimArr* ptr; AnimArr* get() const { return ptr; } void stop() {func_00169A80(ptr);} };
struct ModelSlot { Model* ptr; void update() {ptr->func_004CEAF0();} };
struct Actor {
    char pad[0x40c];
    ModelSlot model;
    AnimSlot anim;
    void stop();
    void play();
    void func_0023D3A0();
};
void Actor::stop() { anim.stop(); }
void Actor::play() { func_00168E9C(anim.get(),model.ptr,0); }
void Actor::func_0023D3A0() {
    AnimElem& e = (*anim.get())[0];
    if (!e.looping && e.isEnd()) (*anim.get())[0].rate = 0.0f;
    anim.stop();
    func_00168E9C(anim.ptr,model.ptr,0);
    model.update();
}
