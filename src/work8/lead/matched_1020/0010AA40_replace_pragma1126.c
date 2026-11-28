typedef unsigned int u32;



extern unsigned func_00104800(void);
extern unsigned func_0010C1B8(unsigned);
extern unsigned func_00103CBC(unsigned);
extern unsigned func_00104868(unsigned, unsigned, unsigned, unsigned);
unsigned func_0010AA40(unsigned a0, unsigned a1)
{
  unsigned r0, t1, t2, t3, t5, t6;
  t1 = func_00104800();
  t2 = t1 >> 0x1F;
  if (t2 != 0) {
    func_0010C1B8(t2);
  }
  t3 = *(unsigned *)((char *)a0);
  r0 = t3;
  if (t3 != 0) {
    r0 = (-660536327);
  }
  if (t3 == 0) {
    t5 = func_00103CBC(a1);
    t6 = func_00104868(a0, a1, t5, 0);
    r0 = t6;
    if ((int)(t6 & (-2147483647-1)) < 0) {
      r0 = (-652147717);
    }
  }
  return r0;
}
