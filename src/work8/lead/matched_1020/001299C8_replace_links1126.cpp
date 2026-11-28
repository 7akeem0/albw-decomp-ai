#include "../../vec_late/s1/matched/include/vec3.h"
int func_004904CC(float, float);
void func_0051D37C(int*, int, int);
extern const Vec3 data_007A9260;
extern int data_0070ACC0;
struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3dc - 0x3dc];
    float vx, vy, vz;
    int angle;
    char pad3ec[0x930 - 0x3ec];
    int turn;
    const Vec3* func_00520FC0() const;
    void func_004FC07C(int, int, int);
    void toPlayer(Vec3& out) const;
    void func_001299C8();
};
void Obj::func_001299C8() {
    Vec3 d = data_007A9260;
    toPlayer(d);
    int diff = func_004904CC(d.x, d.z) - angle;
    int limit = data_0070ACC0;
    func_0051D37C(&diff, -limit, limit);
    turn = diff;
    vx = 0.0f;
    vz = 0.0f;
    func_004FC07C(3, -1, 0);
}
void Obj::toPlayer(Vec3& out) const { out.func_00115C70(*func_00520FC0(), position); }
