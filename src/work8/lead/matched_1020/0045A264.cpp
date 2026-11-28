struct Control {
    char reserved[0xd];
    unsigned char busy, pending;
    void request() {
        if (!busy && !pending) pending = 1;
    }
};
struct Playback {
    short mode, index;
    unsigned reserved04, owner;
    struct Selection { short mode, index; };
    void select(const Selection& choice) { index = choice.index; mode = choice.mode; }
    void func_002317C0(float value);
};
struct Panel {
    char reserved00[0x1c]; unsigned owner;
    char reserved20[0x134 - 0x20]; Playback playback;
    char reserved140[0x1c8 - 0x140]; Control* controls[7];
    char reserved1e4[0x224 - 0x1e4]; unsigned char active;
    void configure(float value, short index, short mode);
    void func_004576CC(int index, int value);
};
extern void* data_0070B850;
extern "C" void func_00166C00(void*, int);
void Panel::configure(float value, short index, short mode) {
    Playback& playback = this->playback;
    playback.owner = owner;
    Playback::Selection choice = {mode, index};
    playback.select(choice);
    playback.func_002317C0(value);
}
void func_0045A264(Panel* panel) {
    panel->controls[5]->request();
    panel->func_004576CC(6, 0);
    panel->controls[6]->request();
    panel->controls[0]->request();
    panel->controls[1]->request();
    panel->configure(1.0f, 31, 1);
    panel->active = 1;
    func_00166C00(data_0070B850, 1);
}
