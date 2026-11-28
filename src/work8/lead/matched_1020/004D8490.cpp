#include "../../deficit_t1/include/vec3.h"

extern "C" bool func_004D8490(Vec3& vector, float limit) {
    float length = vector.length();
    if (length > 0.0f && length > limit) {
        vector.func_00115D70(vector, limit / length);
        return true;
    }
    return false;
}

#include "../../deficit_t1/include/vec3_ops.inl"
#include "../../deficit_t1/include/vec3_scale.inl"
