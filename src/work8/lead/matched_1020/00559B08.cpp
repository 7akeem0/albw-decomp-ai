#include "../../vec_late/v2/matched/include/vec3.h"

struct Endpoints {
    Vec3 end;
    Vec3 start;
    bool func_00559B08() const;
};

bool Endpoints::func_00559B08() const {
    Vec3 delta = start - end;
    const float squared = delta.x * delta.x + delta.z * delta.z;
    return __sqrtf(squared) <= 0.05f;
}

#include "../../vec_late/v2/matched/include/vec3_ops.inl"
