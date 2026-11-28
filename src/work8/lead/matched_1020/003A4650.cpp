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

struct Door {
    char prefix[0x490];
    void* secondary;
    bool opening;
    char at495[0x4e4 - 0x495];
    Timer timer;
    bool active;
};
struct Name_vt006F5980 {
    virtual ~Name_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    Name_vt006F5980(const char* s) : text(s) {}
};
void func_002E01FC(Door*);
void func_001E4090(Door*, unsigned short);
void func_001E405C(Door*, unsigned short);
float func_0052F864(Door*);
void func_00150A84(Door*, const Name_vt006F5980&, int);
void func_003A4650(Door* self) {
    self->opening = true;
    self->active = true;
    func_002E01FC(self);
    func_001E4090(self, 0);
    if (self->secondary)
        func_001E405C(self, 0);
    Timer* timer = &self->timer;
    const unsigned n = (unsigned)func_0052F864(self);
    timer->start(n);
    func_00150A84(self, Name_vt006F5980("SE_Door_OPEN"), 0);
}
