struct VectorStorage {
    float x;
    float y;
    float z;
};

struct Vec3 : VectorStorage {

    Vec3& operator=(const Vec3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct MoverInfo {
    char pad00[0x42];
    short kind;
    unsigned progress;
    char pad48[0x128];
    Vec3 savedPosition;
};

struct Tracker {
    char pad00[0x68];
    VectorStorage position;
};

struct C_006E497C {
    char pad00[0x2c];
    MoverInfo* info;
    Vec3* position;
    char pad34[0x1c];
    Tracker* tracker;
    char pad54[0x47];
    unsigned char useSavedPosition;
    char pad9c[0x4c];
    float floorY;
    char padec[0x0c];
    float offsetZ;
};

extern "C" int func_005467C0(C_006E497C*, Vec3*);

extern "C" int func_00556FA4(C_006E497C* self, Vec3* out)
{
    MoverInfo* info = self->info;
    short kind = info->kind;
    if (self->useSavedPosition) {
        switch (kind) {
        case 11: case 12: case 13: case 14: case 15: case 16:
        case 21: case 22: case 23:
        case 31: case 32: case 33:
            *out = info->savedPosition;
            return 0;
        }
    }

    switch (kind) {
    case 17:
        if (info->progress >= 105) {
            static_cast<VectorStorage&>(*out) = self->tracker->position;
            return 1;
        }
        break;
    case 24:
    case 36:
        if (self->position->y > self->floorY) {
            *out = *self->position;
            out->y = self->floorY;
            return 0;
        }
        break;
    case 20:
        if (self->position->y > self->floorY) {
            *out = *self->position;
            out->z += self->offsetZ;
            out->y = self->floorY;
            return 0;
        }
        break;
    case 39:
        *out = *self->position;
        return 5;
    }
    return func_005467C0(self, out);
}

