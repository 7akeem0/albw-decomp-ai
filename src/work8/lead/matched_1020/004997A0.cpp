#include "../../deficit_t1/include/vec3.h"

extern "C" Vec3 func_004997A0(const Vec3& from, const Vec3& to, float t) {
    Vec3 delta = to - from;
    delta *= t;
    return from + delta;
}

#include "../../deficit_t1/include/vec3_ops.inl"
#include "../../deficit_t1/include/vec3_scale.inl"
