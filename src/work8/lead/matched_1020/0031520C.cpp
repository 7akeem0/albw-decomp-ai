namespace ItemAction {

struct Manager;
struct Item { char data[0x10]; };
extern "C" Manager* data_00709D28;
extern "C" void func_004A9120(Manager*, Item*);
extern "C" void func_004A8BFC(Manager*, Item*, int);

struct Action {
    char prefix[0x49c];
    Item item;
    char gap[0x4be - 0x4ac];
    unsigned char mode;
    char rest[0x4ce - 0x4bf];
    unsigned short flags;
    void enter();
};

void Action::enter()
{
    func_004A9120(data_00709D28, &item);
    func_004A8BFC(data_00709D28, &item, 3);
    flags = 0x920;
    mode = 5;
}

} // namespace ItemAction
