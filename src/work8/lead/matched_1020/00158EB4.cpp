struct Vec3 {
    float x, y, z;
    void set(const float& a, const float& b, const float& c) { x = a; y = b; z = c; }
};
struct SafeString_006F5980 {
    SafeString_006F5980(const char* s) : text(s) {}
    virtual ~SafeString_006F5980() {}
    virtual void assureTermination() const;
    const char* text;
};
struct Actor {
    char reserved[0x3dc];
    Vec3 velocity;
    char reserved3e8[0x508 - 0x3e8];
    short health;
    char reserved50a[0x93c - 0x50a];
    int state;
    void setState(const int& next) { state = next; }
    void func_00150A84(const SafeString_006F5980& sound, int option);
    void func_00158EB4();
};
void Actor::func_00158EB4() {
    velocity.set(0.0f, 0.0f, 0.0f);
    setState(0);
    const int hp = health;
    if (hp <= 0)
        func_00150A84("SE_Ku_V_DIE", 0);
    else
        func_00150A84("SE_Ku_V_DAMAGE", 0);
}
