/* printed from the typed tree by t3c */
extern int G_00709DF8[];
extern int G_0070C8E0;
extern "C" void func_0027B0A8(int);
extern "C" void func_004AD1F4(int, int, int);

void recovered(int p0)
{
  int loc0 = (p0 + 1022);
  int loc1;
  (*(float *)((p0 + 1016)) = 0.0f);
  if (((*(unsigned char *)(loc0)) == 0))
    goto dest_8;
  func_0027B0A8((int)(short)((*(int *)((p0 + 960)))));
  (*(unsigned char *)((p0 + 1022)) = 0);
  (loc1 = (*(signed char *)(((*(int *)(((int)&G_00709DF8))) + 24))));
  if ((loc1 != 11))
    goto dest_6;
  goto dest_4;
dest_6:;
  if ((loc1 != 17))
    goto dest_7;
  goto dest_4;
dest_7:;
  if ((loc1 != 20))
    goto dest_8;
dest_4:;
  func_004AD1F4(G_0070C8E0, (*(short *)((p0 + 70))), 1);
  return;
dest_8:;
  return;
}

