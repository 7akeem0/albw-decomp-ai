#ifndef ALBW_DEFICIT_VEC3_H
#define ALBW_DEFICIT_VEC3_H

struct Rotation3;

struct Vec3 {
    float x, y, z;
    void func_00115CE4(const Rotation3& rotation, const Vec3& vector);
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
    Vec3& operator-=(const Vec3& other);
    void set(float x, float y, float z);
    Vec3 operator-() const;
};

#endif


