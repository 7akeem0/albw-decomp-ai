typedef signed char s8;
typedef unsigned int u32;

struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_006F5980(const char* v) : text(v) {}
};

struct GlobalObj {
    unsigned char pad[0x18];
    s8 mode;
};
extern GlobalObj* data_00709DF8;

struct Menu;
extern void func_00533078(Menu*, const SafeString_006F5980&, unsigned int);

typedef unsigned char u8;
struct ModeSource {
    char pad00[0x54];
    u8 mode;
    bool isSelected() const { return mode == 1; }
};

struct Menu {
    char pad000[0x214];
    ModeSource* source;
    char pad218[0x24];
    void* targetA;
    void* targetB;
    s8 transition;
    char pad245[0x4f];
    u8 active;

    void changeTargets(bool start);
    int func_0044A798();
};

struct Manager;

extern Manager* data_007142C8;

extern "C" void func_00447E28(Menu*, int, void*, int);
extern "C" void func_00446668(Menu*);
extern "C" void func_00449FD0(Menu*, int);
extern "C" s8 func_0058DEA4(Manager*);
extern "C" void func_0051B7D8(Manager*, int);
extern "C" void func_00446828(Menu*);

inline void Menu::changeTargets(bool start)
{
    func_00447E28(this, 1, targetA, start);
    func_00447E28(this, 0, targetB, start);
    active = 1;
}

static inline bool usesAlternateMap()
{
    switch (data_00709DF8->mode) {
    case 0:
    case 2:
    case 4:
    case 9:
    case 10:
    case 11:
    case 12:
    case 18:
    case 22:
        return true;
    default:
        return false;
    }
}

int Menu::func_0044A798()
{
    if (source->isSelected()) {
        if (!transition) {
            func_00446828(this);
            changeTargets(true);
            func_00533078(this, SafeString_006F5980("SE_S_MAP_CHANGE_START"), 0);
            transition = 1;
            func_00446668(this);
            func_00449FD0(this, 0);
            if (func_0058DEA4(data_007142C8)) {
                if (usesAlternateMap())
                    func_0051B7D8(data_007142C8, 0);
                else
                    func_0051B7D8(data_007142C8, 1);
            }
        }
        return 1;
    }
    if (transition) {
        changeTargets(false);
        func_00533078(this, SafeString_006F5980("SE_S_MAP_CHANGE_END"), 0);
        transition = 0;
        func_00446668(this);
        func_00449FD0(this, 0);
        if (func_0058DEA4(data_007142C8)) {
            if (usesAlternateMap())
                func_0051B7D8(data_007142C8, 1);
            else
                func_0051B7D8(data_007142C8, 0);
        }
    }
    return 0;
}
