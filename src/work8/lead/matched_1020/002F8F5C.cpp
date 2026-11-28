typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;

struct Vec3 {
    f32 x, y, z;
    void set(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
};

struct SpawnParam {
    SpawnParam() : m1c(0), m20(0), m24(0), m48(0), m4c(0), m2c0(0) {
        func_002DFF7C();
    }
    void func_002DFF7C(); // 0x2DFF7C (memclr4 0x2c4 + defaults)
    void setParameter2c(s16 value);
    u32 m0;
    Vec3 m4;
    u32 m10[3];
    u32 m1c;
    u32 m20;
    u32 m24;
    s16 m28;
    s16 m2a;
    s16 m2c, m2e;
    u32 m30[5];
    f32 m44;
    u32 m48;
    u32 m4c;
    s16 m50, m52, m54, m56;
    u32 m58[(0x2c0 - 0x58) / 4];
    u32 m2c0;
};

extern const int data_0074B6DC[];
struct Stage;
struct ActorMgr;
extern Stage* data_0070C8E0;
extern ActorMgr* data_00706E20;
u32 func_0019B04C(int);
s16 func_00581D60(Stage*);
void func_004C43E0(ActorMgr*, const SpawnParam&);
void func_002F8F5C(const Vec3& pos, unsigned index) {
    SpawnParam p;
    p.m0 = func_0019B04C(data_0074B6DC[index]);
    p.m50 = func_00581D60(data_0070C8E0);
    p.m20 = 0;
    p.m4.set(pos);
    p.m2a = -1;
    p.setParameter2c(2);
    p.m2e = 1;
    func_004C43E0(data_00706E20, p);
}

void SpawnParam::setParameter2c(s16 value) {
    m2c = value;
}
