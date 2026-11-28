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
struct Oscillator { float a, b, c; float phase; float value; };
extern "C" float func_0051CF68(float* phase, float, float, float);
struct State {
    int frame;
    char rest[0x24 - 4];
    void func_00656F2C(int);
};
struct Actor {
    char reserved00[0x40c]; State state;
    char reserved430[0x484 - 0x430]; AnimationArray* animations;
    char reserved488[0x49c - 0x488]; float last; Oscillator* oscillator;
};
void func_00136678(Actor* actor) {
    Oscillator* osc = actor->oscillator;
    actor->last = osc->value;
    if (actor->state.frame >= 45)
        osc->value = func_0051CF68(&osc->phase, osc->a, osc->b, osc->c);
    AnimationElement& animation = (*actor->animations)[0];
    if (!animation.loop && animation.finished())
        actor->state.func_00656F2C(1);
}
