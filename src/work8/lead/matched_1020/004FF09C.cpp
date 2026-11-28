typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct BitFlag32 {
    u32 v;
    void change(u32 m, bool on) { if (on) v |= m; else v &= ~m; }
    void set(u32 m) { change(m, true); }
    void reset(u32 m) { change(m, false); }
};

class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* text) : text_(text) {}
    virtual ~SafeString_006F5980() {}
    virtual void assureTermination() const;
private:
    const char* text_;
};

struct Vec3 {
    f32 x, y, z;
    void setZero() { x = 0.0f; y = 0.0f; z = 0.0f; }
};

struct Popo;
void func_004FABDC(Popo*, u32, u32, u32);
void func_00150A84(Popo*, const SafeString_006F5980&, s32);

struct Popo {
    char pad0[0x3dc];
    Vec3 m3dc;              // 0x3dc velocity
    char pad1[0x59c - 0x3e8];
    BitFlag32 m59c;         // 0x59c
    void appear();
};

void Popo::appear()
{
    m59c.set(0x30);
    m59c.set(1);
    m3dc.setZero();
    func_004FABDC(this, 2, 0, 0);
    func_00150A84(this, SafeString_006F5980("SE_Popo_APPEAR"), 0);
}
