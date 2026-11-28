typedef unsigned int u32;



extern char data_0070FB60[];
extern unsigned func_0053F090(unsigned);
extern unsigned func_002963D0(unsigned);
extern unsigned func_002959E4(unsigned);
extern float func_00540A64(unsigned);
extern void func_00320E80(unsigned, unsigned, unsigned, float);
void func_004E9C1C(unsigned a0)
{
  unsigned t2, t3, t6;
  float x1;
  t2 = func_0053F090(*(unsigned *)((char *)data_0070FB60));
  t3 = *(unsigned *)((char *)a0 + 0x4C);
  if (t2 != 0) {
    func_002963D0(t3);
  } else {
    func_002959E4(t3);
  }
  x1 = func_00540A64(*(unsigned *)((char *)a0 + 0x4C));
  t6 = (unsigned)x1;
  func_00320E80(*(unsigned *)((char *)a0 + 0x24), 0x4000004, t6, 0.0f);
  func_00320E80(*(unsigned *)((char *)a0 + 0x24), 0x4000008, t6, 0.0f);
  func_00320E80(*(unsigned *)((char *)a0 + 0x24), 0x4000009, t6, 0.0f);
  func_00320E80(*(unsigned *)((char *)a0 + 0x24), 0x400000A, t6, 0.0f);
  return;
}
