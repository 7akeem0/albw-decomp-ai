/* printed from the typed tree by t3c */
extern int G_006B4778[];
extern int G_007158B0[];
extern int G_00716798[];
extern "C" int func_00103CBC(int);
extern "C" int func_00104800(int);
extern "C" int func_00104868(int, int, int, int);
extern "C" void func_0010C1B8(int);

int recovered(void)
{
  int loc0 = ((int)&G_007158B0);
  int loc1;
  int loc2;
  int loc3;
  int loc4;
  int loc5;
  int loc6;
  if (((*(int *)((loc0 + 4))) != 0))
    goto dest_6;
  (loc1 = ((int)&G_00716798));
  (loc2 = ((int)&G_006B4778));
  (loc3 = (*(int *)((loc2 + 4))));
  (loc4 = (int)((unsigned)func_00104800(loc2) >> 31));
  if ((loc4 != 0))
    goto dest_11;
  goto dest_12;
dest_11:;
  func_0010C1B8(loc4);
dest_12:;
  (loc5 = (-652147717));
  if (((*(int *)(loc1)) != 0))
    goto dest_13;
  goto dest_7;
dest_13:;
  (loc6 = (-660536327));
dest_4:;
  if (((loc6 & (-2147483647 - 1)) >= 0))
    goto dest_10;
  goto dest_5;
dest_10:;
  (*(unsigned char *)(loc0) = 1);
  goto dest_6;
dest_5:;
  if ((loc6 == loc5))
    goto dest_14;
dest_6:;
  (*(int *)((loc0 + 4)) = ((*(int *)((loc0 + 4))) + 1));
  return 0;
dest_7:;
  (loc6 = func_00104868(loc1, loc3, func_00103CBC(loc3), 0));
  if (((loc6 & (-2147483647 - 1)) < 0))
    goto dest_9;
  goto dest_4;
dest_9:;
  (loc6 = loc5);
  goto dest_4;
dest_14:;
  return loc6;
}

