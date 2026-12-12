typedef signed char s8;
typedef unsigned int u32;
typedef int s32;

template<class T, u32 N>
struct Slots {
    T items[N];

    u32 size() const { return N; }

    T& operator[](s32 index) {
        if ((u32)index >= size())
            return items[0];
        return items[index];
    }
};

struct PlayerProxy21;
extern PlayerProxy21* data_0070FB60;
extern "C" s8 func_00556AA8(const PlayerProxy21*, s32);
extern "C" s32 func_0047A8C4(s32);

struct S31B3 {
    char pad[0x84];
    void func_0031B6A0(int item, bool keepVisibility);
};

struct ItemIcon {
    char pad[0xe0];
    s8 id;
    bool enabled;
};

struct EquipButton {
    char pad[0x60];
    S31B3 icon;
    s8 id;

    void setItem(s8 item) {
        icon.func_0031B6A0(item, false);
        id = item;
    }
};

struct ItemPage {
    char pad[0x118];
    Slots<ItemIcon*, 20> icons;
    char gap[0x1f4 - 0x168];
    EquipButton* xButton;
    EquipButton* yButton;

    void func_00479404();
};

void ItemPage::func_00479404() {
    const PlayerProxy21* player = data_0070FB60;

    s8 oldX = xButton->id;
    s32 x = func_0047A8C4(func_00556AA8(player, 2));
    if (x >= 0 && icons[x]->enabled)
        xButton->setItem(icons[x]->id);
    else if (oldX != -1)
        xButton->setItem(-1);

    s8 oldY = yButton->id;
    s32 y = func_0047A8C4(func_00556AA8(player, 1));
    if (y >= 0 && icons[y]->enabled)
        yButton->setItem(icons[y]->id);
    else if (oldY != -1)
        yButton->setItem(-1);
}
