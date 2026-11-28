struct SelectionFlags {
    unsigned short bits;
    void set(unsigned short mask) { bits |= mask; }
    void reset(unsigned short mask) { bits &= ~mask; }
    void change(unsigned short mask, bool enabled);
};
void SelectionFlags::change(unsigned short mask, bool enabled) {
    if (enabled) bits |= mask;
    else bits &= ~mask;
}
struct ControlParent {
    char unknown00[0x16];
    SelectionFlags flags;
};
struct Menu { char unknown00[0x14]; ControlParent *parent; char unknown18[0xb5 - 0x18]; unsigned char locked; };
template<class T, int N>
struct FixedArray {
    T elements[N];

    T& operator[](unsigned index) {
        if (index < N) return elements[index];
        return elements[0];
    }

    void fill(T value) {
        for (int i = 0; i < N; ++i)
            elements[i] = value;
    }
};
struct Panel;
extern "C" void func_002BF3B0(Panel*);
struct MenuOwner {
    char unknown00[0x108]; FixedArray<Menu*, 4> menus; char unknown118[4]; Panel *panelA; Panel *panelB;
    char unknown124[0x44c - 0x124]; unsigned char locked;
};
extern "C" void func_002BF358(MenuOwner *self) {
    self->locked = 1;
    for (int i = 0; i < 4; ++i) {
        Menu *menu = self->menus[i];
        menu->locked = 1;
        menu->parent->flags.change(0x40, false);
    }
    func_002BF3B0(self->panelA);
    func_002BF3B0(self->panelB);
}
