namespace PlaybackAction {

struct Playback {
    char prefix[8];
    float frame;
    float reserved;
    float rate;
    float end;
    char gap[4];
    unsigned char paused;
};
struct Animation {
    char prefix[0xc];
    unsigned count;
    unsigned capacity;
    Playback* playback;
    Playback& at(unsigned i) { return i < count ? playback[i] : playback[0]; }
};
struct Action {
    char prefix[0x3d0];
    float position[3];
    char gap[0x420 - 0x3dc];
    char state[0x24];
    Animation* animation;
    char rest[0x458 - 0x448];
    float target[3];
};
extern "C" void func_006652A4(void*, int);

static float approach(float current, float target, float rate)
{
    return current + (target - current) * rate;
}

extern "C" void func_0031A710(Action* self)
{
    self->position[0] = approach(self->position[0], self->target[0], 0.05f);
    self->position[2] = approach(self->position[2], self->target[2], 0.05f);
    Playback* p = &self->animation->at(0);
    if (p->paused)
        return;
    if (p->rate >= 0) {
        if (p->frame == p->end)
            goto finished;
        return;
    }
    if (p->frame <= 0)
        goto finished;
    return;
finished:
    func_006652A4(self->state, 4);
}

} // namespace PlaybackAction
