struct Manager {
    char prefix[0x184];
    unsigned stamp;
};
struct Command {
    unsigned header;
    unsigned char opcode;
    char beforeStamp[7];
    unsigned stamp;
    unsigned char index;
    char beforePayload[7];
    unsigned payload;
};
static void copyStamp(Command* command, Manager* manager) { command->stamp = manager->stamp; }
struct Entry;
extern "C" Manager* func_00412BB4();
extern "C" Command* func_00412A3C(Manager*, int);
extern "C" void func_00412C68(Manager*, Command*);
extern "C" Entry* func_00412C8C(Manager*, int);
extern "C" void func_00412EF4(Manager*, Entry*);

extern "C" void func_00412E98(unsigned char index, unsigned payload)
{
    Manager* manager = func_00412BB4();
    Manager* queue = manager;
    Command* command = func_00412A3C(queue, 7);
    copyStamp(command, manager);
    command->opcode = 0x36;
    command->index = index;
    command->payload = payload;
    Command* queued = command;
    func_00412C68(manager, queued);
    func_00412EF4(manager, func_00412C8C(manager, 1));
}
