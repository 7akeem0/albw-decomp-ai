struct StateManager;
extern "C" void func_0065836C(StateManager*, signed char);
struct StateManager { char bytes[0x24]; };
struct Actor {
    char prefix[0x2e];
    unsigned short flags;
    char toHealth[0x508 - 0x30];
    short health;
    char toState[0x8bc - 0x50a];
    StateManager state;
    unsigned elapsed, duration;
    char toFlag[0x9ae - 0x8e8];
    bool active;
};
extern "C" void func_0015B4F4(Actor* self) {
    const unsigned third = self->duration / 3;
    if (self->elapsed == third) {
        self->active = true;
    } else if (self->elapsed >= self->duration) {
        StateManager* state = &self->state;
        if (self->health <= 0) {
            func_0065836C(state, 22);
            return;
        }
        if (static_cast<unsigned char>(self->flags)) {
            func_0065836C(state, 8);
            return;
        }
        func_0065836C(state, 7);
    }
}
