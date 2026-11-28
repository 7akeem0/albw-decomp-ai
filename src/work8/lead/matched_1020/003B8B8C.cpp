struct Random { unsigned func_00111A64(); unsigned bounded(unsigned limit); };
inline unsigned Random::bounded(unsigned limit) {
    return (static_cast<unsigned long long>(func_00111A64()) * limit) >> 32;
}
struct Actor {
    char prefix[0x918];
    bool active;
    char state[0x936-0x919];
    bool ready;
    Random* func_0058A7D4();
};
struct Action {
    char prefix[0x48];
    Actor* actor;
    char reserved[8];
    unsigned phase, choice;
    char progress[6];
    bool entered, exited;
    char tail[0x90-0x64];
    unsigned short time;
    char timerPadding[6];
    float scale;
    void func_003B8E10();
    void func_003B8B8C();
};
void Action::func_003B8B8C() {
    entered = false;
    exited = false;
    actor->active = false;
    if (actor->func_0058A7D4()->bounded(101) > 30)
        choice = 1;
    else
        choice = actor->func_0058A7D4()->bounded(3) + 2;
    func_003B8E10();
    phase = 0;
    scale = static_cast<float>(static_cast<int>(actor->func_0058A7D4()->bounded(3)));
    actor->ready = true;
    time = 0;
}
