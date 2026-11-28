struct Player {
    char prefix[0x3c];
    signed char phase;
    bool busy() const { return (unsigned)(phase - 1) < 5; }
};
struct StateManager {
    unsigned count;
    signed char current;
    char rest[0x24 - 5];
};
extern "C" void func_0066E7A0(StateManager*, int);
struct Owner {
    char prefix[0xcc];
    StateManager stage, action;
    char gap[0x1f4 - 0x114];
    Player* first;
    Player* second;
    void updateStage() {
        if (stage.current == 2) {
            func_0066E7A0(&action, 11);
        } else if (first->busy() || second->busy()) {
            func_0066E7A0(&action, 11);
            func_0066E7A0(&stage, 2);
        }
    }
};
extern "C" void func_00478E08(Owner* self, int mode) {
    self->updateStage();
    if (self->stage.current == 0 || self->stage.current == 2) {
        func_0066E7A0(&self->stage, 3);
        if (mode == 1) func_0066E7A0(&self->action, 12);
        else func_0066E7A0(&self->action, 14);
    }
}
