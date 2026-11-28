#include "../../vec_late/s1/matched/include/vec3.h"
int func_0068C690(const Vec3&);
struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    const Vec3* func_00520FC0() const;
    void toPlayer(Vec3& out) const;
    void func_00165420(int kind);
};
void Obj::func_00165420(int kind) {
    unsigned char k = kind;
    if (k == 0x1e || (k >= 0xe && k <= 0x11)) {
        Vec3 d;
        toPlayer(d);
        angle = func_0068C690(d);
    }
}
void Obj::toPlayer(Vec3& out) const { out.func_00115C70(*func_00520FC0(), position); }
