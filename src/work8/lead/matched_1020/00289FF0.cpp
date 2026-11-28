#include "../../vec_late/s5/matched/include/vec3.h"
#include "../../vec_late/s5/matched/include/vec3_ops_noadd.inl"
#include "../../vec_late/s5/matched/include/vec3_scale.inl"

extern const Vec3 data_007A9260;

struct State { char data[0x24]; void func_00661708(signed char); };

struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0x4f4 - 0x3e8];
    State state;
    bool func_0014EEC8(Vec3* out, const Vec3& offset, float scale, unsigned id);
    bool func_00520EE4();
    bool func_00520FF8();
    void func_00289F70();
    void func_00289FF0();
};

void Obj::func_00289FF0() {
    velocity.y -= 0.0125f;
    position += velocity;
    Vec3 offset;
    offset.set(data_007A9260);
    if (func_0014EEC8(&offset, data_007A9260, 0.1f, 0xddf)) {
        position += offset;
        state.func_00661708(5);
    }
    if (func_00520EE4())
        state.func_00661708(8);
    else if (func_00520FF8())
        state.func_00661708(9);
    else
        func_00289F70();
}

Vec3& Vec3::operator+=(const Vec3& other) {
    func_00115C54(*this, other);
    return *this;
}
