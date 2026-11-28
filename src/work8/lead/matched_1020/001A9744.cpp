class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* text) : text_(text) {}
    virtual ~SafeString_006F5980() {}
    virtual void assureTermination() const;
private:
    const char* text_;
};
struct Vec3 { float axis[3]; };
struct Enemy {
    char pad000[0x3dc];
    Vec3 velocity;
    char pad3e8[0x508 - 0x3e8];
    short health;
    char pad50a[0x944 - 0x50a];
    int turnAngle;
};
extern "C" void func_00150A84(Enemy*, const SafeString_006F5980&, int);

extern "C" void func_001A9744(Enemy* self)
{
    for (int i = 0; i < 3; ++i)
        self->velocity.axis[i] = 0.0f;
    self->turnAngle = 0;
    if (self->health <= 0)
        func_00150A84(self, SafeString_006F5980("SE_Ku_V_DIE"), 0);
    else
        func_00150A84(self, SafeString_006F5980("SE_Ku_V_DAMAGE"), 0);
}
