typedef float f32;

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;

    f32 length() const;
};

void func_00115D70(Vec3* out, const Vec3& source, f32 scale);

bool normalizeWithin(Vec3* vector, f32 maxLength) {
    f32 length = vector->length();
    if (length > 0.0f && length < maxLength) {
        func_00115D70(vector, *vector, maxLength / length);
        return true;
    }
    return false;
}

f32 Vec3::length() const {
    return __sqrtf(x * x + y * y + z * z);
}
