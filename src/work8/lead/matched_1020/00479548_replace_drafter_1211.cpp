struct TextPane;
struct LayoutOwner;

struct Name_vt006F5980_dt00688D9C {
    const char* text;
    Name_vt006F5980_dt00688D9C(const char* string) : text(string) {}
    virtual ~Name_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};

struct BufferedText {
    virtual ~BufferedText() {}
    virtual void assureTermination() const;
    char* text;
    int capacity;
    void terminate(char* text) { text[capacity-1] = 0; }
    const char* cstr() const { assureTermination(); return text; }

    BufferedText(char* buf, int size) : text(buf), capacity(size) {
        terminate(text);
        buf[0] = 0;
    }
};

struct FloorKey_vt006F5B8C_dt00491180 : BufferedText {
    char storage[16];

    FloorKey_vt006F5B8C_dt00491180() : BufferedText(storage, sizeof(storage)) {}
    virtual ~FloorKey_vt006F5B8C_dt00491180() {}
};

extern "C" int func_004994B0(BufferedText*, const char*, ...);
extern "C" void func_00167E04(LayoutOwner*, TextPane*, unsigned visible);
extern "C" TextPane* func_005229AC(LayoutOwner*,
                                   const Name_vt006F5980_dt00688D9C&);

struct ItemPage {
    char prefix[0x1C];
    LayoutOwner* owner;
    char pad20[0x20C - 0x20];
    TextPane* cursor;
};

void func_00479548(ItemPage* self, int slot)
{
    if (self->cursor)
        func_00167E04(self->owner, self->cursor, 0);

    TextPane* cursor = 0;
    if (slot >= 0) {
        if (slot < 20) {
            FloorKey_vt006F5B8C_dt00491180 key;
            func_004994B0(&key, "P_Cursor_%02d", slot);
            cursor = func_005229AC(self->owner, key.cstr());
        } else if (slot == 20) {
            cursor = func_005229AC(
                self->owner,
                Name_vt006F5980_dt00688D9C("P_CursorX_00"));
        } else {
            cursor = func_005229AC(
                self->owner,
                Name_vt006F5980_dt00688D9C("P_CursorY_00"));
        }

        if (cursor)
            func_00167E04(self->owner, cursor, 1);
    }

    self->cursor = cursor;
}
