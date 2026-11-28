struct Vec3 { float x, y, z; };
struct PlayerRef {
    char prefix[0x1c];
    Vec3* position;
};
struct Effects {
    bool func_00584B94(unsigned);
    void func_004CDF40(unsigned, bool);
};
extern PlayerRef* data_0070FB60;
extern Effects* data_0070B728;

void func_004C66D8(void*, const Vec3& position) {
    const unsigned effect = 0x385;
    if (data_0070B728->func_00584B94(effect))
        return;
    float dx = position.x - data_0070FB60->position->x;
    float dz = position.z - data_0070FB60->position->z;
    float distanceSquared = dx * dx + dz * dz;
    if (distanceSquared <= 25.0f)
        data_0070B728->func_004CDF40(effect, true);
}
