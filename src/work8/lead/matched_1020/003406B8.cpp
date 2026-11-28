struct Vector3 { float x, y, z; };
struct Snapshot { Vector3 first, second, third; unsigned char flag; };
struct State { char prefix[0x68]; Snapshot current, saved[4]; };
extern "C" void func_003406B8(State* state)
{
    Snapshot& dst = state->current;
    // The first two vectors are restored component by component.
    dst.first.x = state->saved[0].first.x;
    dst.first.y = state->saved[0].first.y;
    dst.first.z = state->saved[0].first.z;
    dst.second.x = state->saved[0].second.x;
    dst.second.y = state->saved[0].second.y;
    dst.second.z = state->saved[0].second.z;
    state->current.third = state->saved[0].third;
    state->current.flag = state->saved[0].flag;
}
