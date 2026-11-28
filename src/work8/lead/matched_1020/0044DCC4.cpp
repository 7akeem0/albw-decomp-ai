extern "C" void func_00231448(void*);
struct Pos { char pad[0x1c]; float x; float y; };
struct Cls {
    char pad0[0x74];
    char m74[0x7c];
    float mF0, mF4, mF8;
    char padFC[0x11c - 0xfc];
    Pos* m11C;
    void f();
};
static inline float Abs(float v) { return v > 0.0f ? v : -v; }
void Cls::f() {
    func_00231448(m74);
    const Pos* p = m11C;
    mF0 = (-134.0f - p->x) * 0.055555556f;
    float y = p->y;
    mF4 = y;
    mF8 = -100.0f - Abs(y - -41.0f) * 2.0f;
}
