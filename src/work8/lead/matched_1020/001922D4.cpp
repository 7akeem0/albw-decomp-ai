struct AnimationElement {
    char reserved00[8];
    float frame;
    unsigned reserved0c;
    float rate, end;
    unsigned reserved18;
    unsigned char loop;
    char reserved1d[0x28 - 0x1d];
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
struct Attachment;
struct Manager;
extern Manager* data_00709D28;
void func_004A8304(Manager*, Attachment*);

struct Actor {
    // Primary vtable at 006CD980. The update callback occupies slot 7.
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    char prefix[0x2d7 - 4];
    unsigned char finished;
    char pad2d8[0x40c - 0x2d8];
    Attachment* attachment;
    char pad410[8];
    int remaining;
    unsigned word41c;
    AnimationArray* animations;
    signed char pad424, waitForAnimation, pad426[3], attached;

    bool animationFinished() {
        AnimationElement& a = (*animations)[0];
        if (a.loop) return false;
        return a.finished();
    }
    void func_00191C90();
    virtual void func_001922D4();
};

void Actor::func_001922D4() {
    func_00191C90();
    --remaining;
    if (remaining <= 0 && attached) {
        func_004A8304(data_00709D28, attachment);
        attached = 0;
    }
    if (waitForAnimation && animationFinished()) finished = 1;
}
