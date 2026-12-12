/* printed from the typed tree by t3c */

int recovered(int p0, int p1, int p2, int p3, float p4)
{
  int loc0 = (*(int *)(p0));
  int loc1 = (p1 - loc0);
  int loc2 = (int)(((float)(loc1) * p4));
  int loc3 = ((loc2 ^ (loc2 >> 31)) - (loc2 >> 31));
  int loc4;
  int loc5;
  if ((loc3 == (-2147483647 - 1)))
    goto dest_14;
  goto dest_15;
dest_14:;
  (loc3 = p3);
dest_15:;
  if ((loc3 < p2))
    goto dest_16;
  goto dest_17;
dest_16:;
  (loc3 = p2);
  goto dest_18;
dest_17:;
  if ((p3 < loc3))
    goto dest_13;
  goto dest_4;
dest_13:;
  (loc3 = p3);
dest_18:;
dest_4:;
  if ((loc3 == (-2147483647 - 1)))
    goto dest_8;
  (loc4 = 0);
  if ((loc1 > loc3))
    goto dest_12;
  goto dest_6;
dest_12:;
  (loc5 = (loc0 + loc3));
  goto dest_7;
dest_6:;
  if (((0 - loc3) > loc1))
    goto dest_11;
  goto dest_8;
dest_11:;
  (loc5 = (loc0 - loc3));
dest_7:;
  (*(int *)(p0) = loc5);
  goto dest_9;
dest_8:;
  (loc4 = 1);
  (*(int *)(p0) = p1);
dest_9:;
  return loc4;
}

