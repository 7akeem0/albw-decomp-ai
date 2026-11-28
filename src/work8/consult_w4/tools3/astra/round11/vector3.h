#ifndef ASTRA_R11_VECTOR3_H
#define ASTRA_R11_VECTOR3_H
struct Vec3 {
    float x, y, z;
    void set(float vx, float vy, float vz);
    Vec3(float vx, float vy, float vz) { set(vx, vy, vz); }
};

inline void Vec3::set(float vx, float vy, float vz) {
    x = vx;
    y = vy;
    z = vz;
}
#endif
