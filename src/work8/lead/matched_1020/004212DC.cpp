typedef unsigned int u32;
typedef float f32;

struct Vec3 {
    f32 x, y, z;
};

struct Bounds {
    Vec3 minimum;
    Vec3 maximum;
};

void func_004212DC(Bounds* out, const Vec3* points, u32 count) {
    out->minimum = points[0];
    out->maximum = points[0];

    for (u32 i = 1; i < count; ++i) {
        const Vec3& point = points[i];
        if (point.x < out->minimum.x)
            out->minimum.x = point.x;
        else if (point.x > out->maximum.x)
            out->maximum.x = point.x;

        if (point.y < out->minimum.y)
            out->minimum.y = point.y;
        else if (point.y > out->maximum.y)
            out->maximum.y = point.y;

        if (point.z < out->minimum.z)
            out->minimum.z = point.z;
        else if (point.z > out->maximum.z)
            out->maximum.z = point.z;
    }
}
