struct FloatPair {
    float y, z;
};

struct Vec3 {
    float x;
    FloatPair yz;

    void set(float newX, float newY, float newZ)
    {
        x = newX;
        yz.y = newY;
        yz.z = newZ;
    }
};

struct Actor {
    char prefix[0x374];
    Vec3 forward;
    Vec3 right;
};

extern "C" void func_00115154(float* sine, float* cosine, unsigned angle);

extern "C" void func_0014E4B0(Actor* self, unsigned angle)
{
    float sine, cosine;
    func_00115154(&sine, &cosine, angle);
    self->forward.set(sine, 0.0f, cosine);
    self->right.set(cosine, 0.0f, -sine);
}
