/* printed from the typed tree by t3c */
extern "C" void func_0010C0B8(int);
extern "C" void func_0010EEE0(int);
extern "C" void func_0049FCE8(int);
extern "C" void func_0057EA74(int, int);

void recovered(int p0, int argument1)
{
  int loc0 = 0;
  int loc1 = (*(int *)((p0 + 60)));
  int loc2 = p0;
  int loc3;
  int loc4;
  int loc5;
  int loc6;
  int loc7;
  int loc8;
  (*(int *)((loc2 + 60)) = loc0);
  (loc3 = (*(int *)((loc2 + 20))));
  if ((loc3 != 0))
    goto dest_7;
  goto dest_5;
dest_7:;
  (loc4 = (*(int *)((loc3 + 16))));
  if ((loc4 != 0))
    goto dest_6;
  goto dest_5;
dest_6:;
  func_0057EA74(loc4, loc0);
dest_5:;
  (loc5 = (*(int *)((loc2 + 24))));
  if ((loc5 != 0))
    goto dest_10;
  goto dest_8;
dest_10:;
  (loc6 = (*(int *)((loc5 + 16))));
  if ((loc6 != 0))
    goto dest_9;
  goto dest_8;
dest_9:;
  func_0057EA74(loc6, loc0);
dest_8:;
  (loc7 = (loc1 + 0));
  (*(int *)((loc2 + 60)) = loc1);
  if ((loc7 != 0))
    goto dest_11;
  goto dest_12;
dest_11:;
  func_0010C0B8(loc7);
dest_12:;
  func_0049FCE8((loc2 + 16));
  (loc8 = (*(int *)((loc2 + 60))));
  if ((loc8 != 0))
    goto dest_13;
  goto dest_14;
dest_13:;
  func_0010EEE0(loc8);
dest_14:;
  (*(int *)((loc2 + 60)) = 0);
  return;
}

