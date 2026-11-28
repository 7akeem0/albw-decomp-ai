typedef struct Position { float x, y, z; } Position;
extern unsigned data_0070FB60;
extern unsigned func_004E74E8(const Position*, unsigned*, unsigned, int);

void func_00327B30(unsigned object)
{
    unsigned material = **(unsigned**)(data_0070FB60 + 0x24);
    Position pos = *(Position*)(object + 0x3d0);
    func_004E74E8(&pos, &material, 4, -1);
}
