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


extern const Vec3 bss_007A9260;

struct Probe {
    char pad0[0x49c];
    char region[0x10];
    float tolerance;
    char pad4b0[0x4c4 - 0x4b0];
    float limit;

    bool func_0054DF14(Vec3* out, unsigned int a, unsigned int b, char* region, unsigned int c, int zero, float tolerance);
    bool func_0054EA88(unsigned int a, unsigned int b, unsigned int c);
};

bool Probe::func_0054EA88(unsigned int a, unsigned int b, unsigned int c) {
    Vec3 offset = bss_007A9260;
    offset.setZero();
    bool t0 = func_0054DF14(&offset, a, b, region, c, 0, tolerance);
    if (t0) {

        if (((float)(offset.x > 0.0f ? offset.x : -offset.x)) > 0.00001f)
            return true;

        if (((float)(offset.y > 0.0f ? offset.y : -offset.y)) > limit) { return true; } else {

        if (((float)(offset.z > 0.0f ? offset.z : -offset.z)) > 0.00001f)
            return true;
        }
    }
    return false;
}
