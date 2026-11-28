typedef float f32;

struct Matrix3x4 {
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;

    Matrix3x4()
        : m00(1.0f), m01(0.0f), m02(0.0f), m03(0.0f),
          m10(0.0f), m11(1.0f), m12(0.0f), m13(0.0f),
          m20(0.0f), m21(0.0f), m22(1.0f), m23(0.0f) {}
};

extern "C" Matrix3x4* func_003E2134()
{
    static Matrix3x4 identity;
    return &identity;
}
