struct Mat34 { float m[3][4]; };
struct Mat33 {
    float m[3][3];
    void func_004916EC(const Mat34& a, const Mat33& b);
};
void Mat33::func_004916EC(const Mat34& a, const Mat33& b) {
    Mat33 t;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            t.m[i][j] = a.m[i][0] * b.m[0][j] + a.m[i][1] * b.m[1][j] + a.m[i][2] * b.m[2][j];
    *this = t;
}
