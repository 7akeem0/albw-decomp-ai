/* printed from the typed tree by t3c */
extern "C" void func_003E6868();
extern "C" void func_0029DAEC(int);
extern "C" void func_0029DAF0(int, int);

int recovered(int p0, int p1)
{
  int loc0 = p1;
  int loc1 = p0;
  int loc2;
  int loc3;
  int loc4;
  int loc5;
  int loc6;
  int loc7;
  int loc8;
  func_0029DAF0(p0, p1);
  (loc2 = (*(int *)((loc1 + 48))));
  if ((loc0 == 0))
    goto dest_8;
  if ((loc2 == 0))
    goto dest_11;
dest_5:;
  if (((*(int *)(loc2)) == loc0))
    goto dest_8;
  (loc2 = (*(int *)((loc2 + 12))));
  if ((loc2 != 0))
    goto dest_5;
  goto dest_11;
dest_8:;
  if ((loc2 == 0))
    goto dest_11;
  (loc3 = (loc1 + 40));
  (loc4 = (*(int *)((loc2 + 4))));
  (loc5 = (*(int *)((loc3 + 4))));
  (loc6 = (*(int *)(loc3)));
  (*(int *)((loc1 + 40)) = loc4);
  (loc7 = (*(int *)((loc2 + 8))));
  (*(int *)((loc1 + 44)) = loc7);
  (*(int *)((loc1 + 48)) = (*(int *)((loc2 + 12))));
  ((void (*)(int, int, int, int))(func_003E6868))(loc1, loc4, (loc6 - loc4), loc7);
  ((void (*)(int, int, int))(func_003E6868))(loc1, (loc5 + 0), ((*(int *)((loc1 + 44))) - loc5));
  (loc8 = 1);
dest_10:;
  func_0029DAEC(loc1);
  return loc8;
dest_11:;
  (loc8 = 0);
  goto dest_10;
}

