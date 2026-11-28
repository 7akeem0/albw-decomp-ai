typedef signed char s8;
typedef int s32;
typedef float f32;

struct StateMgr { void func_006678C0(s8 s); };
bool func_0051D2F4(s32* cur, s32 target, f32 rate, s32 a, s32 b);

struct Actor {
    char pad0[0xa18];
    s32 angle;
    char pad1[0xa48 - 0xa1c];
    StateMgr state;
    char pad2[0xad8 - 0xa49];
    s32 targetAngle;
    s32& curAngle();
};

s32& Actor::curAngle() { return angle; }
bool func_0058A8F0(Actor*);

extern "C" void func_00381C44(Actor* self)
{
    func_0051D2F4(&self->curAngle(), self->targetAngle, 0.4f, 0x00b60b60, 0x038e38e3);
    if (func_0058A8F0(self))
        self->state.func_006678C0(6);
}
