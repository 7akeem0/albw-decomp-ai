typedef unsigned int u32;
typedef int s32;
typedef float f32;
s32 func_004905E0(f32); // atan table lookup for a ratio in [0,1]
inline s32 atan2Idx(f32 y, f32 x) {
    if (x == 0.0f && y == 0.0f)
        return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y)
                return func_004905E0(y / x);
            else
                return 0x40000000 - func_004905E0(x / y);
        } else {
            if (x >= -y)
                return -func_004905E0(-y / x);
            else
                return 0xc0000000 + func_004905E0(x / -y);
        }
    } else {
        if (y >= 0.0f) {
            if (-x >= y)
                return 0x80000000 - func_004905E0(y / -x);
            else
                return 0x40000000 + func_004905E0(-x / y);
        } else {
            if (x <= y)
                return 0x80000000 + func_004905E0(y / x);
            else
                return 0xc0000000 - func_004905E0(x / y);
        }
    }
}

struct Matrix {
    float m[3][3];
    Matrix& operator=(const Matrix& other) {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                m[i][j] = other.m[i][j];
        return *this;
    }
    void func_0011529C(const Matrix&);
    void func_0011549C(const Matrix&, const Matrix&);
    void multiplyTranspose(const Matrix& a, const Matrix& b) {
        for (int i = 0; i < 3; ++i)
            for (int j = 0; j < 3; ++j)
                m[i][j] = a.m[i][0] * b.m[j][0] + a.m[i][1] * b.m[j][1] + a.m[i][2] * b.m[j][2];
    }
};
static void multiply(Matrix& out, const Matrix& a, const Matrix& b) {
    out.func_0011549C(a, b);
}
struct Transform {
    char pre[8];
    Matrix input, basis, result;
    bool dirty, orthogonal;
    void update() {
        if (dirty) {
            if (orthogonal) {
                Matrix out;
                out.multiplyTranspose(basis, input);
                result = out;
            } else {
                Matrix inverse;
                Matrix& dst = inverse;
                dst.func_0011529C(input);
                multiply(result, basis, inverse);
            }
            dirty = false;
        }
    }
};
extern "C" void func_0036D100(Transform* transform, unsigned* angle) {
    transform->update();
    struct Plane {
        float x, z;
    };
    Plane forward = {transform->result.m[0][2], transform->result.m[2][2]};
    *angle = atan2Idx(forward.x, forward.z);
}
