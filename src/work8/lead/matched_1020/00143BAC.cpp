struct Vec3 { float x, y, z; };
static void copy(Vec3& dst, const Vec3& src) { dst = src; }
struct Actor {
    char beforePosition[0x368];
    Vec3 position;
    char gap374[0x3d0 - 0x374];
    Vec3 previousPosition;
    char gap3dc[0x411 - 0x3dc];
    unsigned char flag;
    char gap412[0x460 - 0x412];
    Vec3 origin;
    void* model;
    char gap470[0x48c - 0x470];
    void* child;
};
extern "C" void func_00151148(void*, int);
extern "C" void func_004CF478(void*, int, int);

extern "C" void func_00143BAC(Actor* p)
{
    if (p->child) func_00151148(p->child, 0);
    func_004CF478(p->model, 0, 0);
    p->flag = 0;
    copy(p->position, p->origin);
    Vec3* dst = &p->previousPosition;
    copy(*dst, p->origin);
}
