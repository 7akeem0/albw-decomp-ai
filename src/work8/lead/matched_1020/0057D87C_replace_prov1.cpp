// 0057D87C: create a task from a task id (clean-room from the disassembly).
// Id = { kind byte at +0, word at +4 }. Kind 1: number -> maker table word 0 (00716650); kind 2: the word is a
// maker function; kind 3: name -> maker table word 1. Missing makers or other kinds give 0.
struct Task0057D87C;
struct TaskArg0057D87C;
typedef Task0057D87C* (*ByNumber0057D87C)(int, const TaskArg0057D87C&);
typedef Task0057D87C* (*ByName0057D87C)(const char*, const TaskArg0057D87C&);
typedef Task0057D87C* (*Maker0057D87C)(const TaskArg0057D87C&);

struct MakerTable0057D87C {
    ByNumber0057D87C byNumber;
    ByName0057D87C byName;
};
extern MakerTable0057D87C data_00716650;

struct TaskId0057D87C {
    unsigned char kind;
    union {
        int number;
        const char* name;
        Maker0057D87C maker;
    } u;
    Task0057D87C* make(const TaskArg0057D87C& arg) const;
};

Task0057D87C* TaskId0057D87C::make(const TaskArg0057D87C& arg) const
{
    Task0057D87C* t = 0;
    switch (kind) {
    case 1:
        if (data_00716650.byNumber)
            t = data_00716650.byNumber(u.number, arg);
        break;
    case 2:
        t = u.maker(arg);
        break;
    case 3:
        if (data_00716650.byName)
            t = data_00716650.byName(u.name, arg);
        break;
    }
    return t;
}
