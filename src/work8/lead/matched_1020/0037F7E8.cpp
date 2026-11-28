struct Vec3 { float x,y,z; };
struct Actor {
    char prefix[0x3d0];
    Vec3 position, velocity;
    int angle;
    char unknown3ec[0xad8 - 0x3ec];
    int delta;
    char unknownadc[0xb2c - 0xadc];
    bool flag;
};
extern const Vec3 data_007A9260;
extern "C" {
    Vec3* func_00520FC0(Actor*);
    void func_00115C70(Vec3*, const Vec3&, const Vec3&);
    int func_0068C690(const Vec3&);
    void func_0051D37C(int*, int, int);
    void func_004FC07C(Actor*, unsigned, unsigned, unsigned);
}
static inline void copy38(Vec3* d, const Vec3& s) { *d = s; }
extern "C" void func_0037F7E8(Actor* self) {
    Vec3 tmp;
    Vec3* tp = &tmp;
    copy38(tp, data_007A9260);
    Vec3* p = func_00520FC0(self);
    func_00115C70(tp, *p, self->position);
    int delta = func_0068C690(tmp) - self->angle;
    func_0051D37C(&delta, -0x20000000, 0x20000000);
    self->delta = delta;
    self->flag = false;
    self->velocity.x = 0;
    self->velocity.z = 0;
    func_004FC07C(self, 5, ~0u, 0);
}
