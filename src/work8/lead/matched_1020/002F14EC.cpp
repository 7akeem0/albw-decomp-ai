struct Timer {
    unsigned cur, max;
    float rate;
    void start(unsigned n, unsigned c = 0) {
        max = n;
        if (n)
            rate = 1.0f / (float)n;
        else
            rate = 0.0f;
        cur = c;
    }
};

struct Motion {
    char prefix[0xc68];
    unsigned angle;
    char atc6c[4];
    float distance;
    Timer timer;
};

void func_002F14EC(Motion* self, float distance, float degrees, unsigned duration)
{
    self->distance = distance;
    self->angle = (unsigned)(long long)(degrees * (4294967296.0f / 360.0f));
    self->timer.start(duration);
}
