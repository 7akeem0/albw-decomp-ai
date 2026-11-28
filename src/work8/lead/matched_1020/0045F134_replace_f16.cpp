typedef unsigned int u32; typedef unsigned short u16;
struct BitFlag16 {
    u16 value;
    void set(u16 mask) { value |= mask; }
    void reset(u16 mask) { value &= ~mask; }
};
struct Global7142C8 { unsigned char pad_0[0x33E]; BitFlag16 flags; };
extern Global7142C8* data_007142C8;
extern void func_00440CE4(unsigned);
void func_0045F134(unsigned a0) { func_00440CE4(a0); data_007142C8->flags.set(2); }
