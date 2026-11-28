struct SafeStr_vt006F5980 {
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* value) : text(value) {}
};
struct SoundHandle;
struct Sound {
    bool func_00587F74(const SafeStr_vt006F5980&, SoundHandle*);
};
extern Sound* data_00711F50;
struct Counter {
    void func_00453950(int);
    void func_0047EFA8(int);
};
void Counter::func_0047EFA8(int kind) {
    func_00453950(kind);
    if (kind != 5)
        data_00711F50->func_00587F74(SafeStr_vt006F5980("SE_S_COUNT"), 0);
    else
        data_00711F50->func_00587F74(SafeStr_vt006F5980("SE_S_TIME_UP"), 0);
}

