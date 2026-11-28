struct Timeline { void func_00352210(bool, float); };
template<class Actor> struct State {
    typedef void (Actor::*Action)();
    unsigned frame;
    signed char current, previous;
    unsigned char count;
    char pad[9];
    Timeline* timeline;
    Actor* owner;
    Action* enter;
    Action* executeTable;
    typedef void (Actor::*ExitAction)(int);
    ExitAction* exit;
    void func_0065D9FC(signed char);
    void tick() {
        (owner->*executeTable[current])();
        ++frame;
        if (timeline) timeline->func_00352210(true, static_cast<float>(frame));
    }
};
struct Vec3 { float x, y, z; };
struct Timer {
    unsigned current, maximum; float rate;
    bool step() {
        if (current < maximum) { ++current; return true; }
        return false;
    }
};
struct Part {
    void func_003C29D8();
    void func_003C2D00(const Vec3&);
    char data[0x30]; int count;
};
struct Flags { 
    void enable(unsigned mask) { value |= mask; }
    void disable(unsigned mask) { value &= ~mask; }
    unsigned value;
    void change(unsigned mask, const bool& on) {
        if (on) value |= mask; else value &= ~mask;
    }
};
struct Actor {
    char prefix[0x3d0]; Vec3 position, velocity;
    char gap3e8[0x59c - 0x3e8]; Flags flags; char gap5a0[0x8bc - 0x5a0];
    State<Actor> state; Part part;
    void updateHeightFlag();
    char gap914[0xa38 - 0x914]; Vec3 previous;
    char gapa44[0xaa0 - 0xa44]; Timer activeTimer;
    char gapaac[0xadc - 0xaac]; Timer first, second;
    char gapaf4[0xb38 - 0xaf4]; bool active;
};
void Actor::updateHeightFlag() {
    float dy = position.y - previous.y;
    float distance = dy > 0.f ? dy : -dy;
    if (distance > 2.5f) flags.disable(4);
    else flags.enable(4);
}
extern "C" bool func_004F70A8(Actor*);
extern "C" bool func_004F8998(Actor*, int, int);
extern "C" float func_004F9594();
extern "C" void func_004FB0D8(Actor*, float*);
extern "C" void func_004F48F0(Actor*);
extern "C" void func_004F5588(Actor*);
extern "C" void func_002164E4(Actor* self) {
    if (!func_004F70A8(self)) return;
    if (self->state.current != 11 && self->state.current != 12 && func_004F8998(self, 0, 0))
        self->state.func_0065D9FC(11);
    Vec3& previous = self->previous;
    previous = self->position;
    self->state.tick();
    self->velocity.y = func_004F9594() * -1.5f;
    self->first.step();
    self->second.step();
    self->updateHeightFlag();
    self->part.func_003C29D8();
    self->flags.change(16, self->part.count >= 3);
    func_004FB0D8(self, &self->velocity.y);
    func_004F48F0(self);
    func_004F5588(self);
    self->part.func_003C2D00(self->velocity);
    if (self->active && !self->activeTimer.step()) self->active = false;
}
