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

void func_00439178(int unused, Menu* menu) {
    switch (data_00709DF8->mode) {
    case 1:
    case 3:
    case 5:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 20:
    case 21:
    case 23:
    case 24:
    case 25:
    case 26:
        func_00533078(menu, "SE_S_WARP_PINT_SELECT_DARK", 0);
        break;
    default:
        func_00533078(menu, "SE_S_WARP_PINT_SELECT", 0);
        break;
    }
}
