typedef unsigned int u32;



extern char ro_006D400C[];
extern char ro_006E0B24[];
extern void func_0036D0E0(void *);
extern unsigned func_004EE540(unsigned);
extern void func_001510A4(unsigned);
void func_002382C0(unsigned a0)
{
  unsigned v0;
  v0 = (unsigned)ro_006D400C + 0x78;
  *(unsigned *)((char *)a0 + 0x320) = v0;
  v0 = a0 + 0x680;
  *(unsigned *)((char *)a0) = (unsigned)ro_006D400C;
  func_0036D0E0((void *)(v0));
  v0 = (unsigned)ro_006E0B24 + 0x5C;
  *(unsigned *)((char *)a0 + 0x320) = v0;
  v0 = a0 + 0x410;
  *(unsigned *)((char *)a0) = (unsigned)ro_006E0B24;
  v0 = func_004EE540(v0);
  v0 = v0 + (-1040);
  func_001510A4(v0);
  return;
}
