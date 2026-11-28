typedef unsigned int u32;



extern char ro_006D9F28[];
extern char data_00709D28[];
extern unsigned func_004A8304(void *, void *);
extern void func_001510A4(unsigned);
void func_00287D20(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned t3, v0;
  v0 = (unsigned)ro_006D9F28 + 0x54;
  *(unsigned *)((char *)a0 + 0x320) = v0;
  *(unsigned *)((char *)a0) = (unsigned)ro_006D9F28;
  v0 = *(unsigned char *)((char *)a0 + 0x424);
  if (v0 != 0) {
    t3 = *(unsigned *)((char *)a0 + 0x428);
    v0 = *(unsigned *)((char *)data_00709D28);
    func_004A8304((void *)(v0), (void *)(t3));
    *(unsigned char *)((char *)a0 + 0x424) = 0;
  }
  func_001510A4(a0);
  return;
}
