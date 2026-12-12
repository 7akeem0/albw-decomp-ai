typedef unsigned int u32;

struct SafeString_006F5980 {
    virtual ~SafeString_006F5980();
    const char* text;

    SafeString_006F5980(const char* value)
        : text(value)
    {
    }
};

struct SoundMgr;

extern SoundMgr* data_00711F50;
extern void func_00440CE4(void*);
extern bool func_00587F74(SoundMgr*, const SafeString_006F5980&, void*);
extern void func_004EC690(SoundMgr*, u32, u32);

SafeString_006F5980::~SafeString_006F5980()
{
}

void func_00486BF8(void* owner)
{
    func_00440CE4(owner);
    func_00587F74(data_00711F50,
        SafeString_006F5980("SE_S_BOARD_START"), 0);
    func_004EC690(data_00711F50, 0, 0);
}
