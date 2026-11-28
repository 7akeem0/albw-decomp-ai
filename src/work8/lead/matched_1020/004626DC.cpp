struct Step {
    char padding0[0x1c];
    float rate, distance;
    char padding24[0x14];
};
struct StepList {
    char padding0[8];
    unsigned count;
    Step* steps;
    Step& at(int index) {
        return static_cast<unsigned>(index) < count ? steps[index] : steps[0];
    }
};
struct Listener {
    void func_00231448();
};
struct Animation {
    void func_001B6C04();
    void func_00462924();
    void f_004626DC();

    char padding0[0x1c];
    StepList* stepList;
    char padding20[2];
    short index;
    char padding24[8];
    Listener listener;
    char padding2D[0x80 - 0x2d];
    bool started;
    char padding81[3];
    float duration;
    char padding88[8];
    unsigned frame;
};
void Animation::f_004626DC()
{
    func_001B6C04();
    if (duration > 0.0f)
        stepList->at(index).rate = stepList->at(index).distance / duration;
    listener.func_00231448();
    started = true;
    frame = 0;
    func_00462924();
}
