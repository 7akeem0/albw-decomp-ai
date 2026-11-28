struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Bounds {
    Vec3 minimum, maximum;
    unsigned reserved, count;
    float radius;
    void init(const Vec3& a, const Vec3& b);
};
inline float minimumOf(const float& a, const float& b) { return a > b ? b : a; }
inline float maximumOf(const float& a, const float& b) { return a > b ? a : b; }
void Bounds::init(const Vec3& a, const Vec3& b)
{
    minimum = a;
    maximum = b;
}

extern "C" void func_002E11AC(Bounds* p, const Vec3* v, unsigned count, float radius)
{
    if (p->count) {
        p->minimum.x = minimumOf(p->minimum.x, v->x);
        p->minimum.y = minimumOf(p->minimum.y, v->y);
        p->minimum.z = minimumOf(p->minimum.z, v->z);
        p->maximum.x = maximumOf(p->maximum.x, v->x);
        p->maximum.y = maximumOf(p->maximum.y, v->y);
        p->maximum.z = maximumOf(p->maximum.z, v->z);
    } else {
        p->init(*v, *v);
    }
    p->count = p->count < count ? count : p->count;
    p->radius = p->radius < radius ? radius : p->radius;
}
