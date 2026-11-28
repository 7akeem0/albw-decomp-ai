#include "../../vec_late/s7/matched/include/vec3.h"
#include "../../vec_late/s7/matched/include/sm.h"
extern const Vec3 data_007A9260;
struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    Vec3 velocity;
    char pad3e8[0x4f4 - 0x3e8];
    StateMgr<Obj> machine;
    bool func_0014EEC8(Vec3* out, const Vec3& offset, float scale, unsigned id);
    bool func_00520EE4();
    bool func_00520FF8();
    void func_00289F70();
    void func_0028A424();
};
void Obj::func_0028A424() {
    velocity.y -= 0.0125f;
    position += velocity;
    Vec3 push = data_007A9260;
    if (func_0014EEC8(&push, data_007A9260, 0.1f, 0xddf)) {
        position += push;
        machine.changeState(5);
    }
    if (func_00520EE4())
        machine.changeState(8);
    else if (func_00520FF8())
        machine.changeState(9);
    else
        func_00289F70();
}
template struct StateMgr<Obj>;
#include "../../vec_late/s7/matched/include/vec3_ops.inl"
