#include "../../vec_late/common/include/vec3.h"
struct Triangle { Vec3 v[3]; };
struct TriangleList {
    int count;
    int pad4;
    Triangle* data;
    Triangle& at(unsigned i) const { return (unsigned)count > i ? data[i] : data[0]; }
    void func_00432DF0(const Vec3& offset);
};
void TriangleList::func_00432DF0(const Vec3& offset) {
    for (int i = 0; i < count; i++) {
        for (int j = 0; j < 3; j++) {
            at(i).v[j] += offset;
        }
    }
}
#include "../../vec_late/common/include/vec3_ops.inl"
#include "../../vec_late/common/include/vec3_sub.inl"
