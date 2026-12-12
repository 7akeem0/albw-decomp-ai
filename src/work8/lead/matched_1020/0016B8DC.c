/* printed from the typed tree by t3c */
extern int G_00709DF8[];
extern int G_0070BB18[];
extern int G_0070FB60;
extern "C" void func_001DD0C0(int, int, int, int);

void recovered(int p0, int argument1, int argument2)
{
  int loc0 = (*(int *)((p0 + 3956)));
  int loc1;
  int loc2;
  int loc3;
  int loc4;
  int loc5;
  int loc6;
  if ((loc0 == 0))
    goto dest_17;
  (loc1 = (*(int *)(((*(int *)(((int)&G_0070BB18))) + 3956))));
  if ((loc1 != 0))
    goto dest_16;
  goto dest_5;
dest_16:;
  (loc2 = (*(int *)((loc1 + 32))));
  if ((loc2 == 0))
    goto dest_5;
  if (((*(int *)((loc2 + 4))) != 0))
    goto dest_15;
  goto dest_5;
dest_15:;
  if (((*(unsigned char *)((loc1 + 53))) != 0))
    goto dest_7;
dest_5:;
  if (((*(unsigned char *)(((*(int *)(((int)&G_00709DF8))) + 24))) != 17))
    goto dest_8;
  goto dest_7;
dest_14:;
  (loc3 = 0);
dest_6:;
  (loc4 = (*(int *)((loc0 + 20))));
  (loc5 = (*(int *)((loc0 + 8))));
  if ((loc4 != 0))
    goto dest_9;
  goto dest_10;
dest_9:;
  (loc6 = (*(int *)((loc4 + 4))));
  goto dest_11;
dest_10:;
  (loc6 = 3);
dest_11:;
  if ((loc5 != 0))
    goto dest_12;
  goto dest_13;
dest_12:;
  (loc5 = (*(int *)((loc5 + 4))));
dest_13:;
  func_001DD0C0(G_0070FB60, (loc5 & 65535), (loc6 & 65535), loc3);
  (*(unsigned char *)((p0 + 3989)) = (*(unsigned char *)((p0 + 4005))));
  (*(int *)((p0 + 3992)) = (*(int *)((p0 + 3956))));
  return;
dest_7:;
  (loc3 = 1);
  goto dest_6;
dest_8:;
  goto dest_14;
dest_17:;
  return;
}

