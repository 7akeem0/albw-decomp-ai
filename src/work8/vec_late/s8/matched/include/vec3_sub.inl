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
