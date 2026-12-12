extern char ro_006F5988[];
extern char data_00709DF8[];
extern void func_00296170(unsigned);
extern unsigned func_005471B4(unsigned, unsigned);
extern unsigned func_0025BDA4(unsigned, unsigned);
void func_004EB194(unsigned a0)
{
  unsigned lv[4];
  unsigned t3, t5;
  func_00296170(*(unsigned *)((char *)a0 + 0x4C));
  t3 = *(signed char *)((char *)*(unsigned *)((char *)data_00709DF8) + 0x18);
  if (((t3 == 24u) || (t3 == 25u)) || (t3 == 26u)) {
    *(unsigned *)((char *)&lv[1]) = (unsigned)"SE_ENV_ENEMY_ATTACK_AUDIENCE_LAST";
    *(unsigned *)((char *)&lv[0]) = ((unsigned)ro_006F5988);
    t5 = func_005471B4(*(unsigned *)((char *)a0 + 0x3C), (unsigned)&lv[0]);
    int t1 = t5 ^ 1;
    if (t1 == 0) {
      return;
    }
    *(unsigned *)((char *)&lv[3]) = (unsigned)"SE_ENV_ENEMY_ATTACK_AUDIENCE";
    *(unsigned *)((char *)&lv[2]) = ((unsigned)ro_006F5988);
    func_0025BDA4(*(unsigned *)((char *)a0 + 0x40), (unsigned)&lv[2]);
  }
  return;
}
