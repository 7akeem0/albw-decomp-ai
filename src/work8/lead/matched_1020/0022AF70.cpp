struct State {};
void func_0065E8B8(State*, int);
struct Counter { unsigned current, maximum; };
struct Actor {
    char at0[0x8fc];
    State state;
    char at8fd[0xa70 - 0x8fd];
    Counter timer;
    char ata78[0xd0b - 0xa78];
    bool active;
    void func_0022AF70();
};
static void step(unsigned& current, unsigned max) { if (current < max) ++current; }
void Actor::func_0022AF70() {
    const unsigned max = timer.maximum;
    step(timer.current, max);
    if (timer.current == 80) active = true;
    if (timer.current < max) return;
    func_0065E8B8(&state, 4);
}
