#include "../../consult_walls/fable3/matches/inc_s5/vec3.h"
#include "../../consult_walls/fable3/matches/inc_s5/vec3_ops.inl"
#include "../../consult_walls/fable3/matches/inc_s5/vec3_scale.inl"

struct Ang {
    int v;
    Ang(int x) : v(x) {}
};
unsigned func_0058E2B8(const Ang& a);
int func_0068C690(const Vec3& v);
bool func_0051D2F4(int* angle, int target, float rate, int a, int b);

unsigned angDiff(const int& a, const int& b);
struct Obj {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void slot43(unsigned char id, int arg);
    char pad4[0x3d0 - 4];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    char pad3ec[0x852 - 0x3ec];
    unsigned char mode;
    unsigned char idNear;
    unsigned char idFar;
    const Vec3* func_00520FC0() const;
    void func_0024516C();
};

void Obj::func_0024516C() {
    Vec3 d = *func_00520FC0() - position;
    int target = func_0068C690(d);
    float ratio = angDiff(angle, target) * 4.656612873e-10f;
    if (mode == 2) {
        func_0051D2F4(&angle, target, 0.1f, 0xb60b60, 0x4444444);
        if (ratio < 0.01f) slot43(idNear, -1);
    } else {
        if (ratio > 0.3f) slot43(idFar, -1);
    }
}
inline unsigned angDiff(const int& a, const int& b) { return func_0058E2B8(Ang(a - b)); }
