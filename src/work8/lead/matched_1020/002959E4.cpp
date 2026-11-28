struct SafeStr_vt006F5980 {
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* value) : text(value) {}
};
struct SoundManager {
    char state[0x60];
    unsigned flags;
    void func_004EAA3C();
};
extern SoundManager* data_00711F50;
struct Screen { char prefix[0x18]; signed char mode; };
extern Screen* data_00709DF8;
struct Sounds { char prefix[0x20]; const char* fallback; };
extern Sounds data_00711E68;
struct Flag { void func_0010BC94(bool); };
struct Actor {
    char prefix[0xc4];
    Flag flag;
    char state[0x1a5-0xc5];
    bool ready;
    void func_00296D70(unsigned, int, unsigned, bool);
    void func_00297140(const SafeStr_vt006F5980&);
    void func_002959E4();
};
void Actor::func_002959E4() {
    func_00296D70(0x10000, -1, 15, false);
    data_00711F50->func_004EAA3C();
    data_00711F50->flags |= 4;
    const Screen* screen = data_00709DF8;
    if (!screen || (screen->mode != 7 && screen->mode != 37)) {
        func_00297140(SafeStr_vt006F5980(data_00711E68.fallback));
        flag.func_0010BC94(true);
        ready = false;
    }
}

