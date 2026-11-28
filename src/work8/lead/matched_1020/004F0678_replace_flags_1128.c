typedef unsigned int u32;

extern char data_0070A210[];
extern unsigned func_00689928(unsigned, unsigned, unsigned);
extern unsigned func_004994B0(unsigned, unsigned, unsigned, unsigned);
extern unsigned func_003529A0(unsigned, unsigned, unsigned);
extern void func_003525AC(unsigned, unsigned, unsigned);
void func_004F0678(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned lv[9];
  unsigned t6, t7, t13, t15, t16, t19, t22;
  if (*(unsigned *)((char *)a0 + 0xCC) == 0) {
    func_00689928(a0 + 0x54, a1, (-1));
    func_00689928(a0 + 0x54, a2, (-1));
    ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a2) + 8))(a2);
    t6 = *(unsigned *)((char *)a2 + 4);
    t7 = *(unsigned *)((char *)data_0070A210);
    t7 = t7 + 0x68;
    ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t7) + 8))(t7);
    func_004994B0(a0 + 0x80, (unsigned)"SE_%s_%s_", *(unsigned *)((char *)t7 + 4), t6);
    t13 = a0 + 0x54;
    ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x54) + 8))(t13);
    t15 = *(unsigned *)((char *)t13 + 4);
    t16 = a0 + 0x34;
    func_003529A0((unsigned)&lv[0], t15, t16);
    *(unsigned *)((char *)&lv[8]) = 0x100;
    t19 = ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x14))(a0);
    *(unsigned *)((char *)&lv[2]) = t19;
    t22 = ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x18))(a0);
    *(unsigned *)((char *)&lv[4]) = t22;
    func_003525AC(a0 + 0xAC, (unsigned)&lv[0], a0 + 0xF4);
  }
  return;
}
