struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& source) {
        x = source.x;
        y = source.y;
        z = source.z;
        return *this;
    }
};
struct Sample {
    Vec3 position, previous;
    unsigned field18;
    unsigned short field1c, field1e, field20, field22;
    unsigned field24;
};
// The next indexed table begins at +0x183c, 64 records beyond +0xe3c.
struct Owner {
    char pad[0xe3c];
    Sample samples[64];
};
extern "C" void func_00276950(Owner* owner, unsigned index, const Sample& source)
{
    Sample* samples = owner->samples;
    Sample& destination = samples[index];
    destination = source;
    destination.previous = source.position;
}
