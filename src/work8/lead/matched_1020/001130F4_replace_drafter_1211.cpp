struct Matrix34;
extern "C" void func_001119F4(Matrix34*, const Matrix34*);

struct Vec4 {
    float x, y, z, w;
};

struct Matrix34 {
    Vec4 rows[3];
    Matrix34() {
        rows[0].x = 1.0f;
        rows[0].y = 0.0f;
        rows[0].z = 0.0f;
        rows[0].w = 0.0f;
        rows[1].x = 0.0f;
        rows[1].y = 1.0f;
        rows[1].z = 0.0f;
        rows[1].w = 0.0f;
        rows[2].x = 0.0f;
        rows[2].y = 0.0f;
        rows[2].z = 1.0f;
        rows[2].w = 0.0f;
    }
};

static void SetIdentity(Matrix34* matrix)
{
    static Matrix34 identity;
    func_001119F4(matrix, &identity);
}

struct Settings {
    unsigned char reserved[0x138];
    unsigned flags;
    unsigned char reserved2[0x54];
    unsigned type;
    unsigned char reserved3[0x13c];
    int initialValue;
    int randomRange;
};

class Class_006E3FAC {
public:
    unsigned counters[5];
    unsigned char reserved[0x1c];
    Vec4 basis[3];
    unsigned char reserved2[0x28];
    unsigned seed;
    int randomValue;
    float scale;
    float axisX, axisY, axisZ;
    float timer;
    unsigned char reserved3[0x24];
    unsigned type;
    unsigned char reserved4[0xc];
    const Settings* settings;
    unsigned flags[8];
    unsigned settingFlags;
    unsigned char reserved5[0xcc];
    Matrix34 localTransform;
    Matrix34 worldTransform;
    float blend;
    bool active;
    unsigned char reserved6[0x6b];
    unsigned pending[3];

    unsigned NextRandom() {
        unsigned value = seed;
        seed = value * 0x41C64E6D + 12345;
        return value;
    }
};

extern "C" void func_0011410C(Class_006E3FAC*);
extern "C" void func_00113F2C(Class_006E3FAC*);

static int ScaleRandom(int range, unsigned state)
{
    return (static_cast<long long>(state) * range) >> 32;
}

extern "C" void func_001130F4(Class_006E3FAC* self, const Settings* settings)
{
    self->settings = settings;
    self->counters[0] = 0;
    self->counters[1] = 0;
    self->counters[3] = 0;
    self->counters[4] = 0;
    self->counters[2] = 0;

    self->randomValue = settings->initialValue - ScaleRandom(settings->randomRange, self->NextRandom());
    self->scale = 1.0f;
    self->type = settings->type;
    self->flags[0] = 0;
    self->flags[1] = 0;
    self->flags[2] = 0;
    self->flags[3] = 0;
    self->settingFlags = settings->flags;
    self->blend = 0.0f;
    self->active = false;
    self->flags[4] = 0;
    self->flags[5] = 0;
    self->flags[6] = 0;
    self->flags[7] = 0;

    SetIdentity(&self->localTransform);
    SetIdentity(&self->worldTransform);
    self->timer = 0.0f;
    self->pending[0] = 0;
    self->pending[1] = 0;
    self->pending[2] = 0;
    self->axisX = self->basis[0].x;
    self->axisY = self->basis[1].x;
    self->axisZ = self->basis[2].x;
    func_0011410C(self);
    func_00113F2C(self);
}



