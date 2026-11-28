struct TypeInfo {
    virtual bool accepts(const TypeInfo*) const = 0;
};
struct Task {
    virtual ~Task();
    virtual bool isType(const TypeInfo*) const;
};
struct TaskType : Task {
    struct Info : TypeInfo {
        bool accepts(const TypeInfo* other) const { return other == this; }
    };
    static const TypeInfo* type() { static const Info token; return &token; }
};
struct FactoryInput;
struct TaskId { unsigned char kind; Task* (*make)(FactoryInput*);
    explicit TaskId(Task* (*fn)(FactoryInput*)) {make=fn; kind=2;} };
typedef void (*Notify)(Task*);
struct CreateArg {
    char prefix[0x5c];
    void* parent;
    char rest[0x7c-0x60];
    Notify notify;
};
struct Manager;
struct Owner { char pad[0x1c]; Manager* manager; };
extern "C" {
    Task* func_006887A8(FactoryInput*);
    void func_0048D1EC(Task*);
    void func_0049F920(CreateArg*, const TaskId&);
    void func_00110D44(void*, const void*, unsigned);
    Task* func_0049D4A8(Manager*, const CreateArg&);
}
static Task* create(const CreateArg& arg, Manager* manager) {
    CreateArg copy = arg;
    copy.notify = func_0048D1EC;
    return func_0049D4A8(manager, copy);
}
extern "C" void func_0048E718(Owner* self, void* parent)
{
    CreateArg arg;
    func_0049F920(&arg, TaskId(func_006887A8));
    arg.parent = parent;
    Manager* manager = self->manager;
    Task* task = create(arg, manager);
    const TypeInfo* type = TaskType::type();
    if (task) task->isType(type);
}
