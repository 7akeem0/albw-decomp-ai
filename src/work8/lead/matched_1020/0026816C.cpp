struct Timer {
    unsigned current, limit;
    float rate;

    void start(unsigned frames, unsigned elapsed = 0);
};
struct Controller;
struct Enemy {
    char pad000[0x8f0];
    Controller* controller;
    char pad8f4[0xaf0 - 0x8f4];
    Timer first, second;
};
extern "C" void func_004FABDC(Enemy*, int, int, int);
extern "C" void func_00261694(Controller*);
extern "C" void func_0035B084(int);

void Timer::start(unsigned frames, unsigned elapsed)
{
    limit = frames;
    if (frames)
        rate = 1.0f / frames;
    else
        rate = 0.0f;
    current = elapsed;
}

void startFirstTimer(Enemy* self, unsigned frames) { self->first.start(frames); }

extern "C" void func_0026816C(Enemy* self)
{
    func_004FABDC(self, 19, -1, 0);
    startFirstTimer(self, 60);
    self->second.start(30);
    func_00261694(self->controller);
    func_0035B084(0);
}
