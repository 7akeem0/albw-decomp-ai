typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;

struct Player;
struct FlagMgr;
extern Player* data_0070FB60;
extern FlagMgr* data_0070B728;
extern "C" {
s32 func_00537B38(Player*);
s32 func_0055696C(Player*, s32);
s32 func_00556A2C(Player*);
bool func_00584B94(FlagMgr*, s32);
}

bool func_004262AC(s32 n)
{
    Player* p = data_0070FB60;
    switch (n) {
    case 0: return func_00537B38(p) != 4;
    case 2: return func_0055696C(p, 1);
    case 3: return func_0055696C(p, 0x17);
    case 4: return func_0055696C(p, 0x1e);
    case 5: return func_0055696C(p, 0x20);
    case 6: return func_0055696C(p, 0x1c) || func_0055696C(p, 0x1d);
    case 7: return func_0055696C(p, 0x21);
    case 8: return func_0055696C(p, 0x26);
    case 11: return func_0055696C(p, 0x1a) || func_0055696C(p, 0x1b);
    case 10: return func_0055696C(p, 0x18);
    case 9: return func_0055696C(p, 0x19);
    case 14: return func_00556A2C(p) > 0;
    case 15: return func_00584B94(data_0070B728, 0x38b);
    case 16: return func_00584B94(data_0070B728, 0x38c);
    case 17: return func_00584B94(data_0070B728, 0x38a);
    case 18: return func_00584B94(data_0070B728, 0x3bb);
    case 22: return func_00584B94(data_0070B728, 0x291);
    case 19: return func_00584B94(data_0070B728, 0x219);
    case 23: return func_00584B94(data_0070B728, 0x27d);
    case 24: return func_00584B94(data_0070B728, 0x255);
    case 25: return func_00584B94(data_0070B728, 0x241);
    case 20: return func_00584B94(data_0070B728, 0x22d);
    case 21: return func_00584B94(data_0070B728, 0x269);
    }
    return true;
}
