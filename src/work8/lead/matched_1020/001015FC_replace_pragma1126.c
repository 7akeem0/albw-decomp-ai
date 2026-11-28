typedef unsigned int u32;



extern char data_00716180[];
extern char bss_007A333C[];
extern unsigned func_0010C0C0(unsigned);
extern unsigned func_0010C160(unsigned);
static unsigned lock(unsigned m) { return func_0010C0C0(m); }
static void unlock(unsigned m) { func_0010C160(m); }
unsigned func_001015FC(unsigned a0, unsigned a1)
{
  unsigned k1, k2, t1, t2, t3, t4, t5;
  k1 = (unsigned)bss_007A333C;
  t1 = lock(k1);
  *(unsigned *)((char *)a0 + 0xC) = a1;
  t2 = t1;
  if (a0 != 0) {
    t2 = a0 + 4;
  }
  t3 = *(unsigned *)((char *)data_00716180);
  t4 = t2;
  if (a0 == 0) {
    t4 = 0;
  }
  if (t3 == 0) goto L3;
  *(unsigned *)((char *)t4 + 4) = t3;
  *(unsigned *)((char *)*(unsigned *)((char *)t3) + 4) = t4;
  *(unsigned *)((char *)t4) = *(unsigned *)((char *)t3);
  *(unsigned *)((char *)t3) = t4;
L2:;
  k2 = 0;
  unlock(k1);
  return k2;
L3:;
  t5 = a0 != 0 ? (a0 + 4) : 0;
  *(unsigned *)((char *)a0 + 8) = t5;
  *(unsigned *)((char *)a0 + 4) = t5;
  *(unsigned *)((char *)data_00716180) = a0 != 0 ? (a0 + 4) : 0;
  goto L2;
}
