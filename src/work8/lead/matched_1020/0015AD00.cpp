struct State {
    unsigned counter;
    unsigned char mode;
};
struct Linked {
    char pad000[0x8bc];
    State state;
};
struct Enemy;
extern "C" bool func_0058A8F0(Enemy*);
extern "C" Linked* func_00161178(Enemy*);
extern "C" void func_0065836C(State*, int);
extern "C" void func_00160430(Enemy*, int);

static void requestState(Linked* target, int state)
{
    if (target->state.mode != 22)
        func_0065836C(&target->state, state);
}
void requestLinkedState(Enemy* self, int state)
{
    Linked* target = func_00161178(self);
    if (target)
        requestState(target, state);
}
extern "C" void func_0015AD00(Enemy* self)
{
    if (func_0058A8F0(self)) {
        requestLinkedState(self, 4);
        func_00160430(self, 4);
    }
}
