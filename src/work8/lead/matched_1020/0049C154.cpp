struct Vector4 {
    float x, y, z, w;
};

float clamp(float low, float high, float t) {
    return t < low ? low : t > high ? high : t;
}

float interpolate(float a, float b, float t) { return a + (b - a) * t; }

void func_0049C154(Vector4* out, const Vector4* a, const Vector4* b, float t) {
    t = clamp(0.0f, 1.0f, t);
    out->w = interpolate(a->w, b->w, t);
    out->x = interpolate(a->x, b->x, t);
    out->y = interpolate(a->y, b->y, t);
    out->z = interpolate(a->z, b->z, t);
}
