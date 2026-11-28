struct Name_006F5980 {
    virtual ~Name_006F5980() {}
    virtual void assure() const;
    const char* value;
    Name_006F5980(const char* text) : value(text) {}
};
struct SoundManager;
struct Recipient;
struct Heart {
    char prefix[4];
    char component[0x28];
    unsigned short kind;
    char reserved[0x2d7 - 0x2e];
    bool collected;
};
extern "C" SoundManager* data_00711F50;
extern "C" void func_002B9EA4(Recipient*, int);
extern "C" void func_004EABB8(SoundManager*, const Name_006F5980&, int);
extern "C" void func_00547514(void*);

extern "C" bool func_004E86FC(Heart* heart, Recipient* recipient)
{
    if (recipient) {
        func_002B9EA4(recipient, 4);
        func_004EABB8(data_00711F50, Name_006F5980("SE_PL_HEART_GET"), 0);
        if (heart->kind == 1)
            func_00547514(heart->component);
        heart->collected = true;
        return true;
    }
    return false;
}
