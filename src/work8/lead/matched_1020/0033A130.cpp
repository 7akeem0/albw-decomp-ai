struct Frame {
    float current, previous, rate, end;
    bool crossed(float frame) const {
        const float now = current;
        const float before = previous;
        const float last = end;
        if (before <= now)
            return before < frame && frame <= now;
        if (last <= before)
            return frame <= now;
        return (frame > before && frame <= last) || frame <= now;
    }
};
struct AnimElem {
    unsigned m0, m4;
    Frame time;
    unsigned m18;
    unsigned char loop;
    char pad[0x26 - 0x1d];
    unsigned char m26;
    bool isEnd() const {
        bool end;
        if (time.rate >= 0.0f)
            end = time.current == time.end;
        else
            end = time.current <= 0.0f;
        return end;
    }
};
struct Animation {
    unsigned pad[3];
    int count, capacity;
    AnimElem* items;
    AnimElem& operator[](int i) {
        if ((unsigned)i < (unsigned)count)
            return items[i];
        return items[0];
    }
};
typedef unsigned int u32; typedef signed char s8; typedef unsigned char u8; typedef float f32;
struct CallbackOwner;
typedef void (CallbackOwner::*Callback)();
struct Timeline { void func_00352210(bool, float); };

struct ComponentStateMachine {
    unsigned frame;
    signed char current;
    char gap[0x10 - 5];
    Timeline* timeline;
    CallbackOwner* owner;
    Callback* enter;
    Callback* execute;
    Callback* exit;

    void updateFrame(unsigned nextFrame) {
        if (timeline) timeline->func_00352210(true, static_cast<float>(nextFrame));
    }
    void tick() {
        (owner->*execute[current])();
        updateFrame(++frame);
    }
};

struct Part;
struct Actor {
    virtual void slot0();
    virtual void slot4();
    virtual void slot8();
    virtual void slotc();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual void slota0();
    virtual void slota4();
    virtual void slota8();
    virtual void requestAnimation(unsigned, int);
    char unknown004[0x78c-4]; Part* part;
    char unknown790[0x7ac-0x790]; Animation* animation;
    char unknown7b0[0x960-0x7b0]; ComponentStateMachine state;
    char unknown984[5]; bool triggered;
};
extern "C" {
    void func_00151148(Part*, int);
    void func_003315C0();
    void func_004BCAA8(Actor*);
    void func_004BC8D8(Actor*);
}
extern "C" void func_0033A130(Actor* self) {
    ComponentStateMachine* machine = &self->state;
    machine->tick();
    if ((*self->animation)[0].m0 == 3) {
        if (self->part && (*self->animation)[0].time.crossed(15.0f)) {
            func_00151148(self->part, 1);
        }
        self->triggered = true;
        AnimElem& e = (*self->animation)[0];
        if (!e.loop && e.isEnd()) {
            self->requestAnimation(0, -1);
            func_003315C0();
        }
    }
    func_004BCAA8(self);
    func_004BC8D8(self);
}
