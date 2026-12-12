/* inlined from ../../typed1/s5/inc/vec3.h */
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
};

#endif



/* inlined from ../../typed1/s5/inc/vec3_ops.inl */
inline Vec3 Vec3::operator+(const Vec3& other) const {
    Vec3 result;
    result.func_00115C54(*this, other);
    return result;
}

inline Vec3 Vec3::operator-(const Vec3& other) const {
    Vec3 result;
    result.func_00115C70(*this, other);
    return result;
}


inline float Vec3::length() const {
    return __sqrtf(x * x + y * y + z * z);
}

inline Vec3 Vec3::operator*(float scale) const {
    Vec3 result;
    result.func_00115D70(*this, scale);
    return result;
}

inline Vec3& Vec3::operator+=(const Vec3& other) {
    func_00115C54(*this, other);
    return *this;
}

inline Vec3 Vec3::operator-() const {
    Vec3 result = {-x, -y, -z};
    return result;
}

inline float Vec3::dot(const Vec3& other) const {
    return x * other.x + y * other.y + z * other.z;
}

inline float Vec3::lengthSquared() const {
    return dot(*this);
}

inline void Vec3::set(const Vec3& value) {
    *this = value;
}

typedef unsigned int u32;

struct Shape { u32 vt; Vec3 a; Vec3 b; Vec3 c; char rest[0x30]; void func_00432F74(); };
struct Args {
    char pad0[0x1c];
    Vec3* offA;
    Vec3* offB;
    char pad1[0x08];
    u32 m2c;
    Vec3 pos;
};
struct Pack { u32 id; Args a; };
struct Owner { void func_004A8334(const Args& a, bool f, Shape* s, u32 p, u32 q); };

extern "C" void func_004A8564(Owner* self, Args* args, u32 p, u32 q)
{
    Shape s;
    s.func_00432F74();
    s.a = args->pos + *args->offA;
    s.b = s.c = args->pos + *args->offB;
    Pack pk;
    pk.id = args->m2c;
    pk.a = *args;
    self->func_004A8334(pk.a, true, &s, p, q);
}
