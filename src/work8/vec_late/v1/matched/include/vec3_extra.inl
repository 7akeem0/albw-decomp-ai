inline Vec3& Vec3::operator-=(const Vec3& other) {
    func_00115C70(*this, other);
    return *this;
}

inline void Vec3::set(float x, float y, float z) {
    this->x = x;
    this->y = y;
    this->z = z;
}
