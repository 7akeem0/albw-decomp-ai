typedef float f32;
typedef unsigned char u8;
struct Vec2 { f32 x, y; Vec2(f32 a, f32 b) : x(a), y(b) {} };
struct Panel {
    char pad0[0x158];
    void* mWidget;
    char pad15c[0x176 - 0x15c];
    u8 mFlags;
    bool test(u8 m) const;
    void place();
};
bool Panel::test(u8 m) const { return (mFlags & m) != 0; }
void func_0047A5B4(void* widget, const Vec2& pos, bool on);
void Panel::place() {
    Vec2 pos(94.0f, -108.0f);
    func_0047A5B4(mWidget, pos, test(1));
}
