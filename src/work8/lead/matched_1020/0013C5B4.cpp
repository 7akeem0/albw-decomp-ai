struct AnimationElement {
    unsigned m0, m4;
    float frame;
    unsigned mC;
    float rate;
    float endFrame;
    unsigned m18;
    unsigned char loop;
    unsigned char pad[0x26 - 0x1d];
    unsigned char m26;
    bool isEnd() const {
        bool end;
        if (rate >= 0.0f) end = frame == endFrame;
        else end = frame <= 0.0f;
        return end;
    }
};
struct AnimationArray {
    unsigned pad[3];
    int count;
    int capacity;
    AnimationElement* data;
    AnimationElement& operator[](int i) { 
        if ((unsigned)i < (unsigned)count) return data[i];
        return data[0];
     }
};
struct Controller;
void func_004CF478(Controller*, int, bool);
struct State { void func_006572F8(signed char); char bytes[0x24]; };
struct Actor {
    virtual void slot0();
    char pad0[0x410 - 4];
    Controller* controller;
    AnimationArray* animations;
    State state;
    unsigned short delay;
    void func_0013C5B4();
};
void Actor::func_0013C5B4() {
    if (delay && --delay == 0) {
        func_004CF478(controller, 1, false);
        (*animations)[0].rate = 1.0f;
    }
    AnimationElement& a = (*animations)[0];
    if (!a.loop && a.isEnd())
        state.func_006572F8(0);
}
