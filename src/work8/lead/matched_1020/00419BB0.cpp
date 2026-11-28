struct Link {
    Link* previous,*next;
};
struct Task {
    char prefix[0xc];
    void (*notify)(Task*, int, void*);
    void* context;
    char reserved[0x58-0x14];
    Link link;
    void func_004149E4();
    void func_0041497C();
    void func_00414FBC();
};
struct TaskList {
    unsigned count;
    Link sentinel;
    void func_003E696C(Link*);
};
struct Queue {
    bool active;
    TaskList running, idle;
    void func_00419BB0();
};
void Queue::func_00419BB0() {
    if (active) {
        for (;;) {
            if (!running.count)
                break;
            Task* task = reinterpret_cast<Task*>(reinterpret_cast<char*>(running.sentinel.previous) - 0x58);
            task->func_004149E4();
            if (task->notify)
                task->notify(task, 1, task->context);
            task->func_0041497C();
        }
        for (;;) {
            if (!idle.count)
                break;
            Link* link = idle.sentinel.previous;
            Task* task = reinterpret_cast<Task*>(reinterpret_cast<char*>(link) - 0x58);
            idle.func_003E696C(link);
            task->func_00414FBC();
        }
        active = false;
    }
}
