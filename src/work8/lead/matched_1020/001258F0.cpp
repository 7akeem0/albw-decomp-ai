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

struct Random {
    unsigned x, y, z, w;
    unsigned below(unsigned limit);
};
struct World {
    char beforeRandom[0x660];
    Random random;
};
struct WanderingActor {
    char beforePosition[0x3d0];
    Vec3 position;
    char beforeAngle[0x8e4 - 0x3dc];
    unsigned angle;
    char beforeFrames[4];
    unsigned frames;
};

extern World* data_007124F0;
extern const Vec3* func_0051DAA4(WanderingActor*);
extern unsigned func_00111A64(Random*);
extern void func_0014FAFC(WanderingActor*, float, unsigned);

inline unsigned Random::below(unsigned limit) {
    return (static_cast<unsigned long long>(func_00111A64(this)) * limit) >> 32;
}

void func_001258F0(WanderingActor* self) {
    const Vec3* target = func_0051DAA4(self);
    unsigned angle;
    if (target) {
        Vec3 direction = *target - self->position;
        angle = func_0068C690(direction);
    } else {
        angle = func_00111A64(&data_007124F0->random);
    }
    self->angle = angle;
    func_0014FAFC(self, 0.06f, angle);
    self->frames = 120 + data_007124F0->random.below(60);
}
