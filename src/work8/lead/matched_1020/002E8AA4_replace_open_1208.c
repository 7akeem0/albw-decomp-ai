typedef unsigned int u32;

extern unsigned func_002F5CD4(unsigned, unsigned);
extern unsigned func_002EC1B8(unsigned, unsigned);
extern unsigned func_0058AB74(unsigned);
extern unsigned func_006640EC(unsigned, unsigned);
unsigned func_002E8AA4(unsigned a0)
{
  unsigned r0, t1, t4, t5;
  func_002F5CD4(a0, 0);
  func_002EC1B8(a0, 1);
  t1 = func_0058AB74(a0);
  r0 = t1;
  if ((t1 == 28u) || (t1 == 29u)) {
    t4 = *(unsigned *)((char *)((a0 + 0x800) + 0x30C));
    t5 = *(unsigned *)((char *)((a0 + 0x800) + 0x30C) + 4);
    r0 = t4;
    if (t4 < t5) {
      r0 = t4 + 1;
      *(unsigned *)((char *)a0 + 0xB0C) = r0;
    }
    if (t4 < t5) {
      return r0;
    }
    r0 = func_006640EC((a0 + 0x800) + 0xC8, 0xF);
  }
  return r0;
}
