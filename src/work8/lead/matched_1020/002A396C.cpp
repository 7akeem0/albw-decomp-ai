struct Timer {
    unsigned current, maximum;
    float rate;
    void start(unsigned frames, unsigned value = 0) {
        maximum = frames;
        rate = frames ? 1.0f / frames : 0.0f;
        current = value;
    }
};
struct Actor {
    char at0[0xb60];
    Timer timer;
    char atb6c[0xb78 - 0xb6c];
    bool active;
    void func_002A45FC(int);
    void func_004FB4E0(float);
    void func_002A396C();
};
void Actor::func_002A396C() {
    func_002A45FC(0);
    func_004FB4E0(0.0f);
    timer.start(1);
    active = false;
}
