struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Info { char unknown00[0x42]; short kind; };
struct Mover { char unknown00[0x2c]; Info *info; Vec3 *position; char unknown34[0x78 - 0x34]; float floorY; };
extern "C" int func_005467C0(Mover*, Vec3*);
extern "C" int func_00546730(Mover *self, Vec3 *out) {
    switch (self->info->kind) {
    case 0x46:
        if (self->position->y > self->floorY) {
            *out = *self->position;
            out->y = self->floorY;
            return 0;
        }
        break;
    case 0x45:
    case 0x49:
        *out = *self->position;
        return 4;
    }
    return func_005467C0(self, out);
}
