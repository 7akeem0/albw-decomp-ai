struct Event { char prefix[0x28]; unsigned handle; };
struct Timer {
    unsigned counter, duration;
    float step;
    void start(unsigned frames, unsigned initial = 0) {
        duration = frames;
        if (frames)
            step = 1.0f / frames;
        else
            step = 0.0f;
        counter = initial;
    }
};
struct Owner { char prefix[0xa68]; Timer timer; };
extern "C" char* data_00706E20;
extern "C" const unsigned ro_0069390C;
extern "C" void* func_0052FBA0(void*, unsigned);
extern "C" unsigned func_00588BE4(void*);
extern "C" bool func_0021FD20(Owner* self, const Event* event) {
    void* actor = func_0052FBA0(data_00706E20 + 0x3dbbc, event->handle);
    if (actor && func_00588BE4(actor) == ro_0069390C)
        return false;
    self->timer.start(60);
    return true;
}
