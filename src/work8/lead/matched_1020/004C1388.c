/* printed from the typed tree by t3c */
extern "C" int func_004C10C4(int, int, int, int, float, float);
extern "C" int func_00520FC0(int, float);

int recovered(int p0)
{
  int loc0;
  float loc1;
  float loc2;
  if ((((*(int *)((p0 + 2220))) & 2048) != 0))
    {
      return 0;
    }
  (loc0 = p0);
  (loc1 = ((*(float *)(((loc0 + 2048) + 52))) * 50.0f));
  if ((loc1 < 1.0f))
    {
      (loc1 = 1.0f);
    }
  else
    {
      if ((loc1 > 2.0f))
        {
          (loc1 = 2.0f);
        }
    }
  (loc2 = (loc1 * 1.5f));
  return func_004C10C4(loc0, func_00520FC0(loc0, loc1), 536870912, (*(int *)((loc0 + 1000))), loc2, (float)(5.5f));
}

