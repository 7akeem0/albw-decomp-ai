struct Resource;
struct Track {
    short mode, clip;
    float frame;
    Resource* resource;
    void func_002317C0(float rate);
    void func_00231448();
};
struct String_vt006F5980 {
    virtual ~String_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    String_vt006F5980(const char* s) : text(s) {}
};
struct Button {
    void disable(); void enable();
    void func_0046A7AC(const String_vt006F5980&);
    virtual void slot0();
    char pad[0x20-4];
    Track selection, highlight;
    char pad38[0x48 - 0x38];
    unsigned char enabled;
    unsigned char pending;
};
struct TaskPrimary { virtual void slot0(); char prefix[0x38-4]; };
struct TaskSecondary { virtual void secondarySlot0(); };
struct ContinueMenu : TaskPrimary, TaskSecondary {
    char pad3c[0x74-0x3c];
    Track menuTrack;
    char pad80[0xbc-0x80];
    Button* quitButton;
    Button* continueButton;
    void configureContinue(const String_vt006F5980& caption);
    void func_0046B010();
};
void Button::disable() {
    if (enabled != 0) {
        selection.mode = 2;
        selection.func_002317C0(1.0f);
        enabled = 0;
    }
    highlight.func_00231448();
    pending = 0;
}
void Button::enable() {
    if (enabled == 0) {
        selection.mode = 0;
        selection.func_002317C0(1.0f);
        enabled = 1;
    }
    highlight.func_002317C0(1.0f);
    pending = 0;
}
void ContinueMenu::func_0046B010() {
    menuTrack.mode = 0;
    menuTrack.func_002317C0(1.0f);
    quitButton->func_0046A7AC("Quit");
    configureContinue("Continue");
}

inline void ContinueMenu::configureContinue(const String_vt006F5980& caption) {
    Button*& second = continueButton;
    second->func_0046A7AC(caption);
    quitButton->disable();
    second->enable();
}
