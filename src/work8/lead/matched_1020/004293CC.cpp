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
struct Controller {
    unsigned reserved;
    void* target;
    bool func_003ABB24(int, bool);
};
extern "C" void func_003B147C(void*, int, bool);
static inline void trigger(Controller* control, int index) {
    if (control->func_003ABB24(index, true))
        func_003B147C(control->target, index, true);
}
struct Actor {
    char reserved00[0x8dc];
    AnimationArray* animations;
    char reserved8e0[0x93c - 0x8e0];
    Controller* controller;
    void func_002B8AFC();
};
struct Callback { char reserved[0x48]; Actor* actor; };
void func_004293CC(Callback* callback) {
    callback->actor->func_002B8AFC();
    Actor* actor = callback->actor;
    AnimationElement& animation = (*actor->animations)[0];
    if (!animation.loop && animation.finished()) {
        trigger(actor->controller, 1);
    }
}
