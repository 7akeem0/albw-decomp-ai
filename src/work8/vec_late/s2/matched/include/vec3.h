#ifndef ALBW_DEFICIT_VEC3_H
#define ALBW_DEFICIT_VEC3_H

struct Vec3 {
    float x, y, z;
    void func_00115D70(const Vec3& source, float scale);
    void func_00115C54(const Vec3& left, const Vec3& right);
    void func_00115C70(const Vec3& left, const Vec3& right);
    Vec3 operator+(const Vec3& other) const;
    Vec3 operator-(const Vec3& other) const;
    Vec3& operator*=(float scale);
    float length() const;
    float lengthSquared() const;
    void set(const Vec3& value);
    float dot(const Vec3& other) const;
    float func_00115DC8();
    Vec3 operator*(float scale) const;
    Vec3& operator+=(const Vec3& other);
    Vec3 operator-() const;
    void func_00115D88(const Vec3& source, float divisor);
    Vec3 operator/(float divisor) const;
    void set(float nx, float ny, float nz) { x = nx; y = ny; z = nz; }
};

#endif


