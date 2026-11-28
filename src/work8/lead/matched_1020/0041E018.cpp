typedef unsigned int u32; typedef unsigned char u8;
struct Manager { char prefix[0x184]; u32 stamp; };
struct Pair { u32 a, b; };
struct Command { u32 header; u8 opcode; char pad[7]; u32 stamp; Pair args; };
static void copyStamp(Command* command, Manager* manager) { command->stamp = manager->stamp; }
extern "C" Manager* func_00412BB4();
extern "C" Command* func_00412A3C(Manager*, int);
extern "C" void func_00412C68(Manager*, Command*);
static void submit(Manager*, Command*);
extern "C" void func_0041E018(u32 a, u32 b)
{
    Manager* manager = func_00412BB4();
    Command* command = func_00412A3C(manager, 6);
    copyStamp(command, manager);
    command->opcode = 0x2e;
    Pair p = { a, b };
    command->args = p;
    submit(manager, command);
}
static void submit(Manager* manager, Command* command) { func_00412C68(manager, command); }
