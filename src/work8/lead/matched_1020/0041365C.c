/* printed from the typed tree by t3c */
extern "C" int func_0056BA1C(int);
extern "C" int func_0056BA88(int);

int recovered(int p0, int p1)
{
  int loc0 = 0;
  int loc1;
  int loc2;
  int t0;
  (*(int *)(p0) = loc0);
  (loc1 = loc0);
  (*(int *)((p0 + 4)) = loc1);
  (*(int *)((p0 + 8)) = loc1);
  (t0 = 1363497795);
  if (((*(int *)(p1)) != t0))
    goto dest_5;
  if (((unsigned)((*(int *)((p1 + 8))) + (-16777216)) > (unsigned)65536))
    goto dest_5;
  (loc2 = p1);
  (*(int *)(p0) = loc2);
  (*(int *)((p0 + 4)) = (func_0056BA1C(loc2) + 8));
  (*(int *)((p0 + 8)) = (func_0056BA88((*(int *)(p0))) + 8));
  return p0;
dest_5:;
  return p0;
}

