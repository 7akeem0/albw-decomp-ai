typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct ActorId {
    u32 value;
};

struct Vec3 {
    f32 x, y, z;
};

struct Actor {
    u8 pad0[0x30];
    s16 time;
    u8 pad32[0x2cc - 0x32];
    ActorId id;
    u8 pad2d0[0x3d0 - 0x2d0];
    Vec3 position;
};

struct ActorList {            // Game + 0x3dbbc
    u32 mNum;
    Actor** mPtrs;
    u32 mFreeHint;
    Actor** mEnd;
};
struct Game {
    u8 pad0[0x3dbbc];
    ActorList actors;
};
extern "C" Game* data_00706E20;
extern "C" const s32 ro_00693690;
extern "C" Actor** func_005841A8(Game* game, s32 id, Actor** from);
extern "C" void func_00653DA4(Actor* target, const ActorId* id, const Vec3* position, u8 kind, u32 time, u32 duration);

struct Self : Actor {
    u8 pad3dc[0x4ca - 0x3dc];
    u8 kind;
    bool findNear(bool assign);
    f32 distanceSquared(const Actor* other) const;
};

static inline f32 squaredLength(const Vec3& v)
{
    f32 r = v.x * v.x;
    r += v.y * v.y;
    r += v.z * v.z;
    return r;
}
inline f32 Self::distanceSquared(const Actor* other) const
{
    Vec3 d;
    d.x = position.x - other->position.x;
    d.y = position.y - other->position.y;
    d.z = position.z - other->position.z;
    return squaredLength(d);
}
static inline Actor** findFirst(Game* game, s32 id) { return func_005841A8(game, id, game->actors.mPtrs); }
static inline void assignTo(Actor* a, const Self* self, const ActorId& id, const s16& time);
bool Self::findNear(bool assign)
{
    Game* game = data_00706E20;
    if (game) {
        for (Actor** it = findFirst(game, ro_00693690); it != game->actors.mEnd;
             it = func_005841A8(game, ro_00693690, it + 1)) {
            Actor* a = *it;
            if (a) {
                f32 lengthSquared = distanceSquared(a);
                if (lengthSquared < 100.0f) {
                    if (assign)
                        assignTo(a, this, id, time);
                    return true;
                }
            }
        }
    }
    return false;
}
static inline void assignTo(Actor* a, const Self* self, const ActorId& id, const s16& time)
{
    ActorId tid = id;
    func_00653DA4(a, &tid, &self->position, self->kind, time, 0);
}
