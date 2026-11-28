struct Flags {
    unsigned short bits;
    void set(unsigned short mask) { bits |= mask; }
};
struct State { char prefix[0x33e]; Flags flags; };
struct Audio;
struct Player;
extern State* data_007142C8;
extern Audio* data_00711F50;
extern Player* data_0070FB60;
extern "C" void func_004EB4C8(Audio*, int);
extern "C" void func_001DDCC4(Player*, bool);

struct Controller {
    char prefix[0x20];
    struct Selection { unsigned first, second; } selection;
    char padding28[0xf0 - 0x28];
    int phase;
    char paddingF4[4];
    bool pending;
    void f_0036BFD0(unsigned first, unsigned second);
};
void Controller::f_0036BFD0(unsigned first, unsigned second)
{
    func_004EB4C8(data_00711F50, 60);
    if (data_0070FB60)
        func_001DDCC4(data_0070FB60, true);
    data_007142C8->flags.set(1);
    data_007142C8->flags.set(8);
    selection.first = first;
    selection.second = second;
    pending = false;
    phase = 1;
}
