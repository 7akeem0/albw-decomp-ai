// The game's string view has a vptr at +0 and its text pointer at +4.
struct SafeString_006F5980 {
    SafeString_006F5980(const char* s) : text(s) {}
    virtual void assure() const;
    const char* text;
};
struct SoundManager;
extern SoundManager* data_00711F50;

struct Child {
    unsigned char prefix[13];
    unsigned char busy, complete;
    void setComplete(unsigned char v) { complete = v; }
};
struct Controller { unsigned char prefix[0x11c]; Child* child; };
extern "C" void func_004836DC(Child*, bool);
extern "C" void func_004EC66C(SoundManager*, const SafeString_006F5980&);

extern "C" void func_0051BD68(Controller* p, bool mode) {
    if (p->child && !p->child->busy && !p->child->complete) {
        func_004836DC(p->child, mode);
        p->child->setComplete(1);
        func_004EC66C(data_00711F50, "FANFARE_GIRIGIRI_RESULT");
    }
}
