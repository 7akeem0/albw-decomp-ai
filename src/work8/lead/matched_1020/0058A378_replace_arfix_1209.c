/* printed from the typed tree by t3c */
extern int G_0070A570[];
extern int G_0070A588[];
extern int G_007368C8[];
extern "C" int func_00100175(int);
extern "C" void func_0029DAEC(int);

int recovered(int p0)
{
  int loc0;
  int loc1;
  int t0;
  if ((((*(int *)((((int)&G_0070A570) + 24))) & 1) != 0))
    {
    }
  else
    {
      (loc0 = func_00100175(((int)&G_0070A588)));
      if ((loc0 != 0))
        {
          (loc0 = ((int)&G_0070A588));
        }
      func_0029DAEC(loc0);
    }
  (loc1 = ((int)&G_007368C8));
  (t0 = (*(int *)(p0)));
  (*(int *)(loc1) = t0);
  (*(int *)((loc1 + 4)) = (*(int *)((p0 + 4))));
  (*(int *)((loc1 + 8)) = (*(int *)((p0 + 8))));
  (*(int *)((((int)&G_007368C8) + 4)) = (*(int *)((p0 + 44))));
  return ((int)&G_007368C8);
}

