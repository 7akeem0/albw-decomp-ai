#include "../../vec_late/v2/matched/include/vec3.h"

struct Joint {
    char pad0[0x48];
    float transform[3][4];
};
struct JointArray {
    int count;
    int capacity;
    Joint** entries;

    Joint* at(unsigned i) const {
        return i < static_cast<unsigned>(count) ? entries[i] : 0;
    }
};
struct OffsetBuffer {
    int count, capacity;
    Vec3* entries;

    Vec3* append() {
        if (capacity <= count)
            return 0;
        return &entries[count++];
    }
};
struct Skeleton {
    Joint* root;
    JointArray joints;
    OffsetBuffer offsets;
    void func_002325F8();
};

void Skeleton::func_002325F8() {
    offsets.count = 0;
    const Joint* rootJoint = root;
    if (rootJoint && joints.count) {
        Vec3 origin = {rootJoint->transform[0][3], rootJoint->transform[1][3], rootJoint->transform[2][3]};
        for (int i = 0; i < joints.count; ++i) {
            Vec3* offset = offsets.append();
            Joint* joint = joints.at(i);
            offset->x = joint->transform[0][3];
            offset->y = joint->transform[1][3];
            offset->z = joint->transform[2][3];
            offset->func_00115C70(*offset, origin);
        }
    }
}
