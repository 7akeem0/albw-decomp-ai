struct Manager {
    char prefix[0x184];
    unsigned stamp;
};
struct Owner {
    char reserved[0x218];
    unsigned first, second;
};
struct Command {
    unsigned header;
    unsigned char opcode;
    char beforeStamp[7];
    unsigned stamp;
    Owner* owner;
};
static void copyStamp(Command* command, Manager* manager) { command->stamp = manager->stamp; }
struct Entry;
extern "C" Manager* func_00412BB4();
extern "C" Command* func_00412A3C(Manager*, int);
extern "C" void func_00412C68(Manager*, Command*);
extern "C" Entry* func_00412C8C(Manager*, int);
extern "C" void func_00412EF4(Manager*, Entry*);

static void submit(Manager*, Command*);
extern "C" void func_0040959C(Owner* owner)
{
    Manager* manager = func_00412BB4();
    Command* command = func_00412A3C(manager, 5);
    copyStamp(command, manager);
    command->opcode = 0x30;
    command->owner = owner;
    submit(manager, command);
    owner->second = 0;
    owner->first = 0;
}

static void submit(Manager* manager, Command* command) {
    func_00412C68(manager, command);
    func_00412EF4(manager, func_00412C8C(manager, 1));
}
