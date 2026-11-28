struct Status { char prefix[4]; unsigned char blocked; };
struct StateManager { char storage[0x24]; };
struct Actor {
    virtual bool isType(const void*) const;
    char prefix[0x2e - 4]; unsigned short kind;
    char pad30[0x3d4 - 0x30]; float height;
    char pad3d8[0x508 - 0x3d8]; short health;
    char pad50a[6]; Status* status;
    char pad514[0x8d4 - 0x514]; StateManager state;
    char pad8f8[0x910-0x8f8]; float threshold;
    char pad914[7]; bool flag;
};
extern "C" void func_0066ACA4(StateManager*, signed char);
extern "C" bool func_00521060(Actor*);
extern "C" bool func_00589F28(Actor*, float);
static bool mayChange(Actor* actor) {
    return actor->threshold <= actor->height && func_00521060(actor);
}
extern "C" void func_004F2A04(Actor* self) {
    if (self->status->blocked) return;
    StateManager* state = &self->state;
    if (self->health <= 0) {
        func_0066ACA4(state, 8);
        return;
    }
    if (mayChange(self)) {
        func_0066ACA4(state, 3);
        return;
    }
    unsigned flag;
    if (self->kind != 2 && func_00589F28(self, 0.0f))
        flag = 0;
    else
        flag = 1;
    self->flag = flag;
    func_0066ACA4(state, 4);
}
