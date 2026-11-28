typedef unsigned char u8;
typedef short s16;
struct Obj {
    char pad[0x425];
    u8 a;
    u8 b;
    char pad2[0x42c - 0x427];
    s16 mode;
    void Reset();
    void SetMode(s16 m);
};
extern void func_0037D414(Obj*);
void Obj::SetMode(s16 m) { mode = m; }
void Obj::Reset() {
    func_0037D414(this);
    a = 1;
    b = 0;
    SetMode(2);
}
