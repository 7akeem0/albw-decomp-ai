typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;
struct Vec3 { f32 x, y, z; void set(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
struct SpawnParam {
    SpawnParam() : m1c(0), m20(0), m24(0), m48(0), m4c(0), m2c0(0) { func_002DFF7C(); }
    void func_002DFF7C();
    u32 m0;
    Vec3 m4;
    u32 m10[3];
    u32 m1c;
    u32 m20;
    u32 m24;
    s16 m28;
    s16 m2a;
    void setVariant(s16 v) { m2a = v; }
    s16 m2c, m2e;
    u32 m30[5];
    f32 m44;
    u32 m48;
    u32 m4c;
    s16 m50, m52, m54, m56;
    u32 m58[(0x2c0 - 0x58) / 4];
    u32 m2c0;
};
extern const s32 ro_00693984;
u32 func_0019B04C(s32 id);
struct Mgr70C8E0;
extern Mgr70C8E0* data_0070C8E0;
s16 func_00581D60(Mgr70C8E0* m);
struct ActorMgr;
extern ActorMgr* data_00706E20;
void func_004C43E0(ActorMgr* m, const SpawnParam& p);
struct FlagMgr { bool func_00584B94(int); };
extern FlagMgr* data_0070B728;
struct Random {
    unsigned func_00111A64();
    unsigned range(unsigned n) { return (static_cast<unsigned long long>(func_00111A64()) * n) >> 32; }
};
struct RandomOwner { char gap[0x660]; Random random; };
extern RandomOwner* data_007124F0;
void func_004CBB0C(const Vec3& pos, unsigned kind, unsigned variant, unsigned option) {
    if (kind <= 4 && variant <= 1) {
        SpawnParam p;
        if (kind == 0 && data_0070B728->func_00584B94(0x38f) && data_007124F0->random.range(100) < 3)
            variant = 1;
        p.m0 = func_0019B04C(ro_00693984);
        p.m50 = func_00581D60(data_0070C8E0);
        p.m2c = kind;
        p.setVariant(variant);
        p.m2e = option;
        p.m4.set(pos);
        p.m20 = 0;
        func_004C43E0(data_00706E20, p);
    }
}
