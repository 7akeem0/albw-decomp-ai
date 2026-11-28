struct Vec3 {
    float xyz[3];
    void clear() { for (int i = 0; i < 3; ++i) xyz[i] = 0.f; }
};
struct Actor {
    char prefix[0x3dc];
    Vec3 motion;
    char gap[0x914 - 0x3e8];
    float amount;
};
extern "C" bool func_004FABDC(Actor*, unsigned, int, int);
extern "C" void func_004F3158(Actor*);
extern "C" void func_004F2E24(Actor* self) {
    self->motion.clear();
    self->amount = 0.f;
    func_004FABDC(self, 1, -1, 0);
    func_004F3158(self);
}
