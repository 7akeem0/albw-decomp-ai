// 0048F4A4: set the repeat timing of every pad bit selected by a mask (clean-room from the disassembly).
// Object layout from the loads/stores: bit count at +0xF8, per-bit byte tables at +0xA8 and +0xC8.
struct PadRepeat0048F4A4 {
    char m00[0xa8];
    unsigned char delay[32];   // +0xA8
    unsigned char pulse[32];   // +0xC8
    char mE8[0x10];
    int bitCount;              // +0xF8
    void setRepeat(unsigned mask, unsigned char d, unsigned char p);
};

void PadRepeat0048F4A4::setRepeat(unsigned mask, unsigned char d, unsigned char p)
{
    for (int i = 0; i < bitCount; ++i) {
        if (mask & (1u << i)) {
            delay[i] = d;
            pulse[i] = p;
        }
    }
}
