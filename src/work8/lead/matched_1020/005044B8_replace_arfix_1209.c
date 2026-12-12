/* printed from the typed tree by t3c */
extern "C" void func_0029DAEC(int);

void recovered(int p0)
{
  int loc0;
  int loc1;
  int t0 = (*(int *)((p0 + 84)));
  (loc0 = 0);
  if ((t0 <= 0))
    goto dest_4;
dest_3:;
  (loc1 = (*(int *)(((*(int *)((p0 + 92))) + (loc0 << 2)))));
  func_0029DAEC((loc1 + 24));
  (loc0 = (loc0 + 1));
  (*(int *)(loc1) = (*(int *)((p0 + 96))));
  (*(int *)((p0 + 96)) = loc1);
  if (((*(int *)((p0 + 84))) > loc0))
    goto dest_3;
dest_4:;
  (*(int *)((p0 + 84)) = 0);
  (*(int *)((p0 + 1624)) = 0);
  return;
}

