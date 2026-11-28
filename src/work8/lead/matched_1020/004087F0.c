typedef struct { float x,y,z; } Vec3;
typedef struct { char prefix[0x68]; Vec3 first, second; unsigned char active; } State;
void func_004087F0(State *s)
{
    s->active = 1;
    s->second.x = 0.0f;
    s->second.y = 0.0f;
    s->second.z = 0.0f;
    s->first.x = 0.0f;
    s->first.y = 0.0f;
    s->first.z = 0.0f;
}
