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

struct State {
    int frame;
    char transitions[0x24 - 4];
    void func_00660F70(signed char);
};
struct Actor {
    char prefix[0x36];
    unsigned short channels[2];
    char reserved3a[0x4b4 - 0x3a];
    AnimationArray* animations;
    unsigned reserved4b8;
    State state;
    void func_00588C14(int, bool);
    void func_0027FE60();
};
void Actor::func_0027FE60() {
    State& action = state;
    if (state.frame == 6) {
        if (channels[0]) func_00588C14(0, false);
        if (channels[1]) func_00588C14(1, false);
    }
    if (state.frame >= 6) {
        AnimationElement& animation = (*animations)[0];
        if (!animation.loop && animation.finished())
            action.func_00660F70(3);
    }
}
