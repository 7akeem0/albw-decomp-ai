typedef unsigned int u32; typedef unsigned short u16;
struct BitFlag16 {
    u16 value;
    void set(u16 mask) { value |= mask; }
    void reset(u16 mask) { value &= ~mask; }
};
struct Global7142C8 { unsigned char pad_0[0x33E]; BitFlag16 flags; };
extern Global7142C8* data_007142C8;
extern void func_0047A9DC(unsigned, unsigned);
void func_004788CC(unsigned a0) { func_0047A9DC(a0, 0); data_007142C8->flags.reset(0x218); }
