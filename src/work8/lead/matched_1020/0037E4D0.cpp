typedef unsigned int u32;
typedef float f32;

struct Track {
    u32 first;
    u32 second;
    u32 third;
};

struct Owner {
    char prefix[0x6c];
    Track track;
    u32 current;
    u32 maximum;
    f32 scale;
    u32 marker;
    u32 mode;
};

extern "C" void func_0051D39C(Track*, u32, u32);
extern "C" void func_0051D1C0(Track*, u32, u32, f32, f32, f32);

extern "C" void func_0037E4D0(Owner* self, u32 marker)
{
    if (self->current < self->maximum) {
        switch (self->mode) {
        case 0:
            func_0051D39C(&self->track, self->track.third,
                          self->maximum - self->current);
            break;
        case 1: {
            f32 value;
            if (self->maximum == 0 || self->current == 0)
                value = 0.0f;
            else
                value = (f32)self->current * self->scale;
            func_0051D1C0(&self->track, self->track.second, self->track.third,
                          1.0f, 0.0f, value);
            break;
        }
        }
    }

    if (self->current < self->maximum)
        ++self->current;
    self->marker = marker;
}
