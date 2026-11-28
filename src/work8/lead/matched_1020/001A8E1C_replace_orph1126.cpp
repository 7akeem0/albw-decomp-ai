#ifndef ALBW_DEFICIT_VEC3_H
#define ALBW_DEFICIT_VEC3_H

struct Mat33;

struct Vec3 {
    float x, y, z;
    static Vec3 make(float a, float b, float c);
    void func_00115D70(const Vec3& source, float scale);
    void func_00115C54(const Vec3& left, const Vec3& right);
    void func_00115C70(const Vec3& left, const Vec3& right);
    void func_00115CE4(const Mat33& matrix, const Vec3& source);
    Vec3 operator+(const Vec3& other) const;
    Vec3 operator-(const Vec3& other) const;
    Vec3& operator*=(float scale);
    void setAdd(const Vec3& left, const Vec3& right);
    void setSub(const Vec3& left, const Vec3& right);
    float length() const;
    float lengthSquared() const;
    void set(const Vec3& value);
    float dot(const Vec3& other) const;
    void zero();
    void setXZ(const Vec3& v);
    void transform(const Mat33& m);
    void assign(const Vec3& v);
    static Vec3 up(float h);
    void set(float a, float b, float c);
    float func_00115DC8();
    Vec3 operator*(float scale) const;
    Vec3& operator+=(const Vec3& other);
    Vec3 operator-() const;
};

#endif



int func_0068C690(const Vec3&);
void func_0051D2CC(int*, int, float);
void func_004D80A4(Vec3*, int, float);
unsigned func_00520FF8(void*);
int func_0058AB74(void*);
struct SM { int frame; char pad[0x24 - 4]; void func_0065A984(int); };
struct Obj {
    char pad0[8];
    Vec3 home;
    char pad14[0x3d0 - 0x14];
    Vec3 position, velocity;
    int angle;
    char pad3ec[0x8bc - 0x3ec];
    SM sm;
    char pad8e0[0x8f0 - 0x8e0];
    float speed;
    char pad8f4[0x920 - 0x8f4];
    int count;
    bool func_001A9610();
    void func_001A91A8();
    void func_001A8E1C();
};
void Obj::func_001A8E1C() {
    if (func_00520FF8(this)) {
        count++;
        if (count > 4 && func_001A9610())
            sm.func_0065A984(6);
    } else {
        count = 0;
    }
    Vec3 delta = home - position;
    func_0051D2CC(&angle, func_0068C690(delta), 0.1f);
    func_004D80A4(&velocity, angle, speed);
    { Vec3 d = velocity;
    if (func_00520FF8(this))
        d *= 0.4f;
    position += d; }
    if (sm.frame > 20) {
        float dist = position.x - home.x;
        dist *= dist;
        float dz = position.z - home.z;
        dist += dz * dz;
        if (dist < 9.0f && func_00520FF8(this) && func_0058AB74(this) != 2)
            sm.func_0065A984(6);
    }
    func_001A91A8();
}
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

inline Vec3& Vec3::operator*=(float scale) {
    func_00115D70(*this, scale);
    return *this;
}

#ifndef ALBW_VEC3_SUB_INL
#define ALBW_VEC3_SUB_INL
inline void Vec3::setSub(const Vec3& left, const Vec3& right) {
    func_00115C70(left, right);
}

inline Vec3 Vec3::make(float a, float b, float c) {
    Vec3 result;
    result.x = a;
    result.y = b;
    result.z = c;
    return result;
}

inline void Vec3::setAdd(const Vec3& left, const Vec3& right) {
    func_00115C54(left, right);
}
#endif

