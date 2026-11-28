struct Vec3 { float x, y, z; };
struct Matrix { float m[3][4]; };
struct Model {
    char pad[0x80];
    Matrix matrix;
    char padB0[0x164 - 0xb0];
    unsigned flags;
    Matrix& edit() { flags |= 0x40000000; return matrix; }
};
struct Track { char pad[0x10]; float rate; char tail[0x28-0x14]; };
struct Animation {
    char pad[0xc];
    int count, capacity;
    Track* data;
    Track& at(int i) { if ((unsigned)i < (unsigned)count) return data[i]; return data[0]; }
};
struct Actor {
    char pad[0x3d0];
    Vec3 position;
    char pad3DC[0x3e8-0x3dc];
    unsigned yaw;
    char pad3EC[0x4b0-0x3ec];
    Model* model;
    Animation* animation;
    char pad4b8[4];
    void* follower;
};
extern "C" void func_0052FE18(Actor*, Vec3*);
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, int);
extern "C" void func_00491E80(Matrix*, unsigned, unsigned, unsigned);
extern "C" void func_004CEAF0(Model*);
extern "C" void func_00530064(Actor*, Vec3*);
extern "C" void func_00115C54(Vec3*, const Vec3&, const Vec3&);
extern "C" void func_001512B4(void*, const Vec3*);
static inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    Vec3 result;
    func_00115C54(&result, a, b);
    return result;
}
static void advance(Actor* actor) { func_00169A80(actor->animation); }
void rotate(Matrix& m, unsigned xz, unsigned y) { func_00491E80(&m, xz, y, xz); }
extern "C" void func_0024100C(Actor* actor)
{

    { Vec3 offset;
    func_0052FE18(actor, &offset);
    float z = offset.z;
    Animation*& anim = actor->animation;
    float rate = z * 15.0f;
    anim->at(0).rate = rate;
    }
    Animation*& anim = actor->animation;
    {
        Vec3 local;
        func_00530064(actor, &local);
        Vec3 position = local + actor->position;
        func_001512B4(actor->follower, &position);
    }
    advance(actor);
    Animation* current = anim;
    Model* attached = actor->model;
    Model*& model = actor->model;
    func_00168E9C(current, attached, 0);
    Model* m = model;
    m->flags |= 0x40000000;
    rotate(m->matrix, 0, actor->yaw);
    m = model;
    m->flags |= 0x40000000;
    m->matrix.m[0][3] = actor->position.x;
    m->matrix.m[1][3] = actor->position.y;
    m->matrix.m[2][3] = actor->position.z;
    func_004CEAF0(model);
}
