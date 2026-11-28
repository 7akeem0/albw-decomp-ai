struct Vec3 {
    float x, y, z;
    void func_00115C70(const Vec3&, const Vec3&);
};

inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 result;
    result.func_00115C70(a, b);
    return result;
}

extern unsigned func_0068C690(const Vec3&);

struct PositionSource;
struct Angle { int value; };
struct TurningActor {
    char beforeAngle[0x3e8];
    Angle angle;
};

extern PositionSource* data_00708998;
extern const Vec3& func_00588F14(PositionSource*);
extern const Vec3& func_00588F08(PositionSource*);
extern void func_0051D2CC(Angle*, int target, float rate);
extern void func_004F68AC(TurningActor*, int state);

void func_001257AC(TurningActor* self, int state) {
    unsigned target = func_0068C690(func_00588F14(data_00708998) - func_00588F08(data_00708998));
    func_0051D2CC(&self->angle, target, 0.4f);
    func_004F68AC(self, state);
}
