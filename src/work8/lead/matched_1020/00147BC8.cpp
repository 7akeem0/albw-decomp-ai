typedef int s32;
typedef float f32;
s32 func_004905E0(f32);
inline s32 atan2Idx(f32 y, f32 x) {
    if (x == 0.0f && y == 0.0f) return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y) return func_004905E0(y / x);
            else return 0x40000000 - func_004905E0(x / y);
        } else {
            if (x >= -y) return -func_004905E0(-y / x);
            else return 0xc0000000 + func_004905E0(x / -y);
        }
    } else {
        if (y >= 0.0f) {
            if (-x >= y) return 0x80000000 - func_004905E0(y / -x);
            else return 0x40000000 + func_004905E0(-x / y);
        } else {
            if (x <= y) return 0x80000000 + func_004905E0(y / x);
            else return 0xc0000000 - func_004905E0(x / y);
        }
    }
}
struct Actor { s32 func_00588BE4() const; };
struct ActorMgr { Actor* func_0052FBA0(unsigned); };
struct World { char pad[0x3dbbc]; ActorMgr actors; };
struct Scene { char pad[0xbf4c]; bool active; void set(bool value) {active=value;} };
extern World* data_00706E20;
extern Scene* data_00709D28;
extern const s32 ro_006930C4;
struct Hit {
    unsigned type;
    float x,y,z;
    char pad10[0x10];
    unsigned short flags;
    char pad22[6];
    unsigned actorId;
};
struct Angle { unsigned magnitude; Angle(unsigned v):magnitude(v) {} };
unsigned func_0058E2B8(const Angle&);
struct Receiver {
    char pad[0x3e8];
    Angle facing;
    char pad3ec[0x474-0x3ec];
    bool active;
    bool func_00147BC8(const Hit& hit);
};
bool Receiver::func_00147BC8(const Hit& hit) {
    Actor* other = data_00706E20->actors.func_0052FBA0(hit.actorId);
    if (!other) return false;
    if (other->func_00588BE4() == ro_006930C4) return false;
    unsigned type = (hit.flags & 0x7e0) >> 5;
    if (type == 17 || type == 18 || type == 19) return false;
    unsigned heading=atan2Idx(hit.x,hit.z);
    if (func_0058E2B8(Angle(facing.magnitude-heading)) > 0x40b60b60) {
    active = true;
    data_00709D28->set(true);
    return true;
    }
    return false;
}
