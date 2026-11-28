struct Params {
    float m0;
    float m4;
    float m8;
    float mc, m10;
    float m14;
    float m18;
    float m1c, m20, m24;
    float m28;
    float m2c;
};
extern "C" void func_0048A2C4(float* o0, float* o1, float* o2, float* o3, float* o4, float* o5, const Params* p) {
    *o4 = p->m2c / p->m28;
    *o5 = p->m28 * *o4 / (p->m28 + 1.0f);
    *o3 = *o4 * (p->m8 + 1.0f) / p->m0;
    *o2 = *o3 - *o4 * 2.0f / p->m0;
    *o0 = *o4 * (p->m18 + 1.0f) / p->m14;
    *o1 = *o0 - *o4 * 2.0f / p->m14;
}
