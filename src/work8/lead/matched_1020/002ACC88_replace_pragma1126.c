typedef struct { unsigned field0; unsigned field1; unsigned field2; } Record_uuu;
typedef unsigned int u32;



extern unsigned func_0014FC2C(Record_uuu *, unsigned, unsigned, unsigned);
extern unsigned func_0014FAE0(Record_uuu *, unsigned, unsigned, unsigned);
extern void func_0014FF58(Record_uuu *, unsigned);
void func_002ACC88(unsigned a0)
{
  Record_uuu obj0;
  unsigned t2, t4, t5, t6, t9;
  t2 = *(unsigned *)((char *)a0 + 4);
  t4 = *(unsigned char *)((char *)a0 + 0x27);

  obj0 = *(const Record_uuu *)(void *)a0;
  t5 = (unsigned)*(signed char *)((char *)a0 + 0x24);
  t6 = t4;
  if (t4 != 0) {
    t6 = 1;
  }
  if (t5 != 0) {
    if (t5 != 5) {
      if (t5 == 8) goto L7;
      if (t5 != 16u) {
        return;
      }
    }
    t9 = *(unsigned char *)((char *)a0 + 0x28);
    if (t6 == 0) goto L9;
    func_0014FC2C(&obj0, t9, t5, t2);
    return;
  }
  L7:;
  if ((*(unsigned char *)((char *)a0 + 0x25) == 1) || (t6 == 0)) {
    return;
  }
  func_0014FAE0(&obj0, t6, t5, t2);
  return;
  L9:;
  func_0014FF58(&obj0, t9);
  return;
}
