#ifndef ALBW_MATHLIB_H
#define ALBW_MATHLIB_H

struct Vec3 {
    float x, y, z;

    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}

    void set(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }

    void set(const Vec3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
    }

    void setZero() {
        x = 0;
        y = 0;
        z = 0;
    }

    void func_00115C54(const Vec3& a, const Vec3& b);
    void func_00115C70(const Vec3& a, const Vec3& b);

    Vec3& operator+=(const Vec3& other) {
        func_00115C54(*this, other);
        return *this;
    }

    // Member spellings also used by existing translation units.
    void add(const Vec3& other);
    void setAdd(const Vec3& a, const Vec3& b);
    void setSub(const Vec3& a, const Vec3& b);
    void setMul(const Vec3& a, float scale);
    void setDiv(const Vec3& a, float scale);
    void normalize();
    void mulSelf(float scale);
    void divSelf(float scale);
    float length() const;
    unsigned int bearingXZ() const;
};

void func_00115D70(Vec3* out, const Vec3& a, float scale);
void func_00115D88(Vec3* out, const Vec3& a, float divisor);

// Older translation units define their own global arithmetic overloads.
// Import these operators in the scope that uses the shared arithmetic.
namespace albw_math {
    inline Vec3 operator+(const Vec3& a, const Vec3& b) {
        Vec3 result;
        result.func_00115C54(a, b);
        return result;
    }

    inline Vec3 operator-(const Vec3& a, const Vec3& b) {
        Vec3 result;
        result.func_00115C70(a, b);
        return result;
    }

    inline Vec3 operator*(const Vec3& a, float scale) {
        Vec3 result;
        ::func_00115D70(&result, a, scale);
        return result;
    }

    inline Vec3 operator/(const Vec3& a, float divisor) {
        Vec3 result;
        ::func_00115D88(&result, a, divisor);
        return result;
    }
}

#endif
