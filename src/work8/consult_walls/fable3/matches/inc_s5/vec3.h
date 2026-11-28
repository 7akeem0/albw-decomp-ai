#ifndef ALBW_DEFICIT_VEC3_H
#define ALBW_DEFICIT_VEC3_H

struct Mat33;

struct Vec3 {
    float x, y, z;
    void func_00115D70(const Vec3& source, float scale);
    void func_00115C54(const Vec3& left, const Vec3& right);
    void func_00115CE4(const Mat33& matrix, const Vec3& source);
    void func_00115C70(const Vec3& left, const Vec3& right);
    void func_00115DAC(const Vec3& a, const Vec3& b, float scale);
    Vec3 operator+(const Vec3& other) const;
    Vec3 operator-(const Vec3& other) const;
    Vec3& operator*=(float scale);
    float length() const;
    float lengthSquared() const;
    void set(const Vec3& value);
    float dot(const Vec3& other) const;
    void zero();
    void setXZ(const Vec3& v);
    void setDifference(const Vec3& a, const Vec3& b);
    void setAdd(const Vec3& left, const Vec3& right);
    void transform(const Mat33& m);
    void assign(const Vec3& v);
    static Vec3 up(float h);
    void set(float a, float b, float c);
    float func_00115DC8();
    Vec3 operator*(float scale) const;
    Vec3& operator+=(const Vec3& other);
    Vec3& operator-=(const Vec3& other);
    Vec3 operator-() const;
};

#endif


