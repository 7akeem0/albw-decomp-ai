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

inline float Vec3::distanceXZSquared(const Vec3& other) const {
    float dz = z - other.z;
    float dx = x - other.x;
    return dx * dx + dz * dz;
}
