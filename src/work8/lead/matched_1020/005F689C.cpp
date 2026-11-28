struct Counter {
    unsigned value;
    Counter() : value(0) {}
};

extern Counter data_0072596C, data_00725970;
inline void* operator new(unsigned, void* storage) { return storage; }

void func_005F689C() {
    new (&data_0072596C) Counter;
    new (&data_00725970) Counter;
}
