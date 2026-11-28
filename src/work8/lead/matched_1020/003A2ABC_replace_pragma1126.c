typedef unsigned int u32;



extern void func_00384CA0(unsigned);
extern void func_00399A44(unsigned);
extern void func_00382A00(unsigned);
extern void func_003AF248(unsigned);
extern void func_003A2460(unsigned);
extern void func_00398A48(unsigned);
extern void func_003A38C8(unsigned);
extern void func_003BAE58(unsigned);
extern void func_00398164(unsigned);
extern void func_003AB160(unsigned);
extern void func_00397160(unsigned);
extern void func_0039917C(unsigned);
extern void func_003AFA60(unsigned);
extern void func_003BCBA4(unsigned);
extern void func_003831E4(unsigned);
extern void func_003A2FD4(unsigned, unsigned);
extern void func_003AFDB4(void *);
extern void func_003BCCEC(void *);
void func_003A2ABC(unsigned a0)
{
  unsigned t1, t21, t24, v0, v1;
  t1 = a0;
  v0 = a0 + 0xC;
  func_00384CA0(v0);
  v0 = t1 + 0x1F0;
  func_00399A44(v0);
  v0 = t1 + 0x2CC;
  func_00382A00(v0);
  v0 = t1 + 0x30C;
  func_003AF248(v0);
  v0 = t1 + 0x358;
  func_003A2460(v0);
  v0 = t1 + 0x394;
  func_00398A48(v0);
  v0 = t1 + 0x400;
  v0 = v0 + 0x14;
  func_003A38C8(v0);
  v0 = t1 + 0x3D4;
  func_003BAE58(v0);
  v0 = t1 + 0x400;
  v0 = v0 + 0x54;
  func_00398164(v0);
  v0 = t1 + 0x400;
  v0 = v0 + 0x154;
  func_003AB160(v0);
  v0 = t1 + 0x400;
  v0 = v0 + 0x198;
  func_00397160(v0);
  v0 = t1 + 0x400;
  v0 = v0 + 0x1E8;
  func_0039917C(v0);
  v0 = t1 + 0x400;
  v0 = v0 + 0x2F8;
  t21 = v0;
  func_003AFA60(v0);
  v0 = t1 + 0x800;
  v0 = v0 + 0x34;
  t24 = v0;
  func_003BCBA4(v0);
  v0 = t1 + 0x870;
  func_003831E4(v0);
  v1 = 1;
  v0 = t1;
  func_003A2FD4(v0, v1);
  v0 = *(unsigned *)((char *)t1 + 4);
  if (v0 != 0) {
    v1 = *(unsigned *)((char *)v0);
    v1 = *(unsigned *)((char *)v1 + 0xC);
    ((unsigned (*)(unsigned))v1)(v0);
  }
  v0 = *(unsigned *)((char *)t1 + 8);
  if (v0 != 0) {
    v1 = *(unsigned *)((char *)v0);
    v1 = *(unsigned *)((char *)v1 + 0xC);
    ((unsigned (*)(unsigned))v1)(v0);
  }
  v1 = *(unsigned *)((char *)t1 + 4);
  v0 = t21;
  if (v1 != v0) {
    func_003AFDB4((void *)(v0));
  }
  v1 = *(unsigned *)((char *)t1 + 4);
  v0 = t24;
  if (v1 == v0) {
    return;
  }
  func_003BCCEC((void *)(v0));
  return;
}
