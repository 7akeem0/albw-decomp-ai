typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

struct Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Matrix34 {
    Vec4 rows[3];

    Matrix34();
};

class Instance {
public:
    void reset();

private:
    u8 pad00[0x0c];
    u32 mResetCount;
    u8 pad10[0x34];
    u8 mResetFlag;
    u8 pad45[3];
    Matrix34 mTransform;
    u32 mTransformVersion;
    u32 mState;
};

extern void func_001119F4(Matrix34* dst, const Matrix34* src);

Matrix34::Matrix34()
{
    rows[0].x = 1.0f;
    rows[0].y = 0.0f;
    rows[0].z = 0.0f;
    rows[0].w = 0.0f;
    rows[1].x = 0.0f;
    rows[1].y = 1.0f;
    rows[1].z = 0.0f;
    rows[1].w = 0.0f;
    rows[2].x = 0.0f;
    rows[2].y = 0.0f;
    rows[2].z = 1.0f;
    rows[2].w = 0.0f;
}

void Instance::reset()
{
    mResetCount = 0;
    mResetFlag = 0;
    mState = 0;

    static Matrix34 identity;

    func_001119F4(&mTransform, &identity);
    mTransformVersion = 0;
}
