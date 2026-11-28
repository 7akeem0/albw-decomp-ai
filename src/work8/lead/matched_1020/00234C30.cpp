struct Animation {
    unsigned m0, m4;
    float frame;
    unsigned mC;
    float speed, end;
    unsigned m18;
    unsigned char loop;
    char pad1d[0x26 - 0x1d];
    unsigned char m26;

    bool isEnd() const {
        bool ended;
        if (speed >= 0.0f) ended = frame == end;
        else ended = frame <= 0.0f;
        return ended;
    }
};

struct AnimArray {
    unsigned prefix[3];
    int count, capacity;
    Animation* items;
    Animation& operator[](int i) {
        if ((unsigned)i < (unsigned)count) return items[i];
        return items[0];
    }
};

struct Model;
struct State { void func_0065EF0C(signed char); char storage[0x24]; };
void func_00169A80(AnimArray*);
void func_00168E9C(AnimArray*, Model*, int);
void func_004CEA18(Model*, bool, unsigned);

struct Actor {
    char prefix[0x530];
    Model* model;
    char pad534[0x54c - 0x534];
    AnimArray* animations;
    State state;
    unsigned part;
    void func_00234C30();
};

void Actor::func_00234C30() {
    if (!animations) return;
    func_00169A80(animations);
    func_00168E9C(animations, model, 0);
    Animation& a = (*animations)[0];
    if (!a.loop && a.isEnd()) {
        func_004CEA18(model, false, part);
        state.func_0065EF0C(2);
    }
}
