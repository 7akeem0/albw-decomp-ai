typedef unsigned int u32;



extern unsigned func_0010C0C0(void *);
extern unsigned func_0010C160(unsigned);
extern void func_0041D858(void *);
extern int func_00412BB4(void);
extern int func_00412C8C(void *, int);
extern void func_00412EF4(int, int);
extern void func_0041DB94(unsigned);
void func_0041E100(unsigned a0)
{
  unsigned t1, t2, v0, v1, v6;
  t1 = a0;
  t2 = a0 + 4;
  v0 = t2;
  func_0010C0C0((void *)(v0));
  v0 = *(unsigned *)((char *)t1 + 0x10);
  if (v0 == 0) {
    v0 = t2;
    func_0010C160(v0);
    return;
  }
  v6 = t1 + 4;
  v0 = v6;
  func_0010C0C0((void *)(v0));
  v0 = t1 + 0x10;
  func_0041D858((void *)(v0));
  v0 = v6;
  func_0010C160(v0);
  v0 = func_00412BB4();
  v6 = v0;
  v1 = 1;
  v0 = func_00412C8C((void *)(v0), v1);
  v1 = v0;
  v0 = v6;
  func_00412EF4(v0, v1);
  v0 = t1 + 0x10;
  func_0041DB94(v0);
  v0 = t2;
  func_0010C160(v0);
  return;
}
