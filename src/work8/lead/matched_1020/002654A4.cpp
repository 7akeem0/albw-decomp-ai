struct X {
    char pad000[0x574];
    float f574;
    void update_002654A4();
};
extern "C" float func_0058AA40(X*);
extern "C" float func_00265734(X*, float, float, float, float, float);
extern "C" float func_0026579C(X*, float, float, float, float, float);

void X::update_002654A4() {
    float v = func_0058AA40(this) + 11.0f;
    { float r = 0.5f;
    if (v <= 11.0f)
        r = func_00265734(this, 1.4f, 0.5f, v, 0.0f, 11.0f);
    else if (v <= 19.0f)
        r = func_0026579C(this, 1.3f, 0.5f, v, 11.0f, 19.0f);
    else if (v <= 26.0f)
        r = func_00265734(this, 1.3f, 0.5f, v, 19.0f, 26.0f);
    else if (v <= 31.0f)
        r = func_0026579C(this, 1.1f, 0.5f, v, 26.0f, 31.0f);
    else if (v <= 37.0f)
        r = func_00265734(this, 1.1f, 0.5f, v, 31.0f, 37.0f);
    else if (v <= 40.0f)
        r = func_0026579C(this, 0.9f, 0.5f, v, 37.0f, 40.0f);
    else if (v <= 43.0f)
        r = func_00265734(this, 0.9f, 0.5f, v, 40.0f, 43.0f);
    f574 = r; }
}
