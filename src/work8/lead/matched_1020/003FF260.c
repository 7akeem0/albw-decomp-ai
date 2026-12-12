/* printed from the typed tree by t3c */
extern int G_006EFF18[];
extern "C" int func_003FDD44(int, int);
extern "C" int func_003FE194(void);

void recovered(void)
{
  int loc0 = func_003FE194();
  int loc1 = ((int)&G_006EFF18);
  int loc2;
  int loc3;
  int loc4;
  int loc5;
  int loc6;
  (*(int *)(loc0) = loc1);
  (loc2 = (func_003FDD44((loc0 + 4), loc1) + (-4)));
  (loc3 = 0);
  (loc4 = (loc2 + 40));
  (*(int *)((loc2 + 32)) = loc3);
  (*(int *)((loc2 + 36)) = loc3);
  (*(int *)((loc2 + 40)) = loc4);
  (loc5 = (loc2 + 48));
  (*(int *)((loc4 + 4)) = loc4);
  (loc6 = (loc2 + 52));
  (*(int *)(loc5) = loc3);
  (*(int *)((loc5 + 4)) = loc6);
  (*(int *)((loc5 + 8)) = loc6);
  (*(unsigned char *)((loc5 + 12)) = loc3);
  return;
}

