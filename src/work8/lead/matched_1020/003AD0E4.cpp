struct Vec3 {
    float x,y,z;
    Vec3& operator=(const Vec3& o) {
        x = o.x; y = o.y; z = o.z; return *this;
    }

};
void func_00115DAC(Vec3* dest, const Vec3& a, const Vec3& b, float factor);
struct SpawnParam {
    unsigned type;
    Vec3 position;
    char reserved10[0xc];
    unsigned field1c, argument, field24;
    char reserved28[0x20];
    unsigned field48, owner;
    unsigned short area;
    char reserved52[0x2c0 - 0x52];
    unsigned field2c0;
    void func_002DFF7C();
};
extern unsigned ro_00693920;
extern void* data_0070C8E0;
extern void* data_00706E20;
extern "C" unsigned func_0019B04C(unsigned);
extern "C" int func_00581D60(void*);
extern "C" void func_004C43E0(void*, SpawnParam*);
struct Actor {
    char reserved00[0x2cc]; unsigned owner;
    char reserved2d0[0x3d0-0x2d0]; Vec3 position, velocity;
};
void func_003AD0E4(Actor* actor, unsigned argument) {
    SpawnParam param;
    param.argument = 0; param.field24 = 0; param.field1c = 0;
    param.field48 = 0; param.owner = 0; param.field2c0 = 0;
    param.func_002DFF7C();
    param.type = func_0019B04C(ro_00693920);
    param.area = (unsigned short)func_00581D60(data_0070C8E0);
    param.position = actor->position;
    Vec3* pos = &param.position;
    func_00115DAC(pos, actor->velocity, *pos, 2.0f);
    param.argument = argument;
    param.owner = actor->owner;
    func_004C43E0(data_00706E20, &param);
}
