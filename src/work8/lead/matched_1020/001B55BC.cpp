struct Vec3 {float x,y,z;};
struct Angle { unsigned value; };
int func_0058E2B8(const Angle&);
bool func_0051D2F4(int*, int, float, int, int);
struct Actor {
    char pad[0x3dc];
    float vx,vy,vz;
    Angle facing;
    char gap[0x400-0x3ec];
    struct Motion {char pad[0x3a8]; float x,y,z; bool moving() const {return x!=0.0f || z!=0.0f;} } motion;
    char gap7b4[0x8f4-0x7b4];
    int turning;
    void func_0014FDC4(const Vec3&,int,float,float);
    void func_001B55BC(const Vec3&,int,float);
};
void Actor::func_001B55BC(const Vec3& a, int b, float rate) {
    int* turn = &turning;
    unsigned saved = facing.value;
    if (motion.moving()) rate *= 0.25f;
    vx = vz = 0.0f;
    func_0014FDC4(a,b,rate,0.1f);
    if (*turn) {
        Angle diff;
        Angle* delta = &diff;
        delta->value = facing.value-saved;
        int idx = func_0058E2B8(*delta);
        int step = idx < 0xb60b60 ? 0xb60b60 : idx;
        func_0051D2F4(turn,0,1.0f,0xb60b60,step);
    }
}
