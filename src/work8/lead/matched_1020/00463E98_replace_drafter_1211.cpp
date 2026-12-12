struct SafeString_006F5980 {
    SafeString_006F5980(const char *text_) : text(text_) {}
    virtual ~SafeString_006F5980() {}
    virtual void assureTerminationImpl_() const;
    const char *text;
};

struct ControlActivity {
    char prefix[5];
    unsigned char active;
    char suffix[5];
};

union ControlState {
    unsigned short state;
    void *item;
    ControlActivity activity;
};

struct MenuControl {
    ControlState data;
};

struct Menu {
    char unknown00[0x1c];
    void *source;
    MenuControl at20;
    MenuControl at2c;
    MenuControl at38;
    MenuControl at44;
    MenuControl at50;
};

struct System;

extern System *data_007142C8;

extern void func_00231448(MenuControl *);
extern void func_002317C0(MenuControl *, float);
extern void *func_005229AC(void *, const SafeString_006F5980 &);
extern void func_0051A960(System *, void *);
extern void func_00519098(System *);
extern void func_00533078(Menu *, const SafeString_006F5980 &, unsigned int);
extern unsigned int func_004262AC(void *);
extern void func_0051ABE4(System *, void *, unsigned int);
extern void func_0051AD10(System *);

void func_00463E98(Menu *self, unsigned int value)
{
    if (!self->at50.data.activity.active) {
        func_00231448(&self->at20);
        func_00231448(&self->at2c);
        self->at38.data.state = 0;
        func_002317C0(&self->at38, 1.0f);
    }

    void *pane = func_005229AC(
        self->source, SafeString_006F5980("N_SelectBtn_00"));
    func_0051A960(data_007142C8, pane);
    func_00519098(data_007142C8);

    func_00533078(
        self, SafeString_006F5980("SE_S_COLECT_SELECT"), 0);

    if (func_004262AC(self->at50.data.item) != 0) {
        func_0051ABE4(data_007142C8, self->at50.data.item, value);
        func_00533078(
            self, SafeString_006F5980("SE_S_COLECT_MSG_APPEAR"), 0);
        return;
    }

    func_0051AD10(data_007142C8);
}
