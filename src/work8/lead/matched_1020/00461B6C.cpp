struct Animation;
struct Control {
    short current, limit;
    unsigned value;
    Animation* animation;
};
struct Owner {
    char pad00[0xf];
    unsigned char mode;
    char pad10[0xc];
    Animation* animation;
    char pad20[0x18];
    Control control;
    char pad44[0x99 - 0x44];
    unsigned char flag99, flag9a;
    int counter;
};
extern "C" void func_00231448(Control*);
extern "C" void func_00231524(Control*);
void configure(Control* control, short current, short limit, Animation* animation)
{
    control->animation = animation;
    control->limit = limit;
    control->current = current;
    func_00231524(control);
}
extern "C" void func_00461B6C(Owner* self)
{
    self->mode = 0x69;
    func_00231448(&self->control);
    configure(&self->control, 0, 2, self->animation);
    self->counter = 0;
    self->flag99 = 0;
    self->flag9a = 0;
}
