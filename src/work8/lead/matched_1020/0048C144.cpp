struct QueueBase_00676724 {
    char storage[0x1c];
    int index;
    ~QueueBase_00676724();
};
extern "C" void func_006766E8(QueueBase_00676724*);
extern "C" void func_0058FA08(void*);
struct Queue : QueueBase_00676724 {
    ~Queue() {
        Queue* self = this;
        func_006766E8(self);
    }
};
struct QueueResource {
    void* child;
    Queue queue;
    void reset() {
        func_006766E8(&queue);
        if (child) {
            func_0058FA08(child);
            child = 0;
        }
    }
    ~QueueResource();
};
QueueResource::~QueueResource()
{
    reset();
}
