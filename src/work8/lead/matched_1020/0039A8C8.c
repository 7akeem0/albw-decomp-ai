/* printed from the typed tree by t3c */

void recovered(int p0, float p1)
{
  int loc0 = (*(int *)((p0 + 340)));
  float loc1 = 1.0f;
  float loc2 = (*(float *)((p0 + 124)));
  float loc3 = (*(float *)((p0 + 128)));
  int loc4;
  int loc5;
  float loc6;
  float t0;
  float t1;
  if ((loc0 == 0))
    {
      (*(float *)((p0 + 124)) = (loc2 + ((2.0f - loc2) * p1)));
      (t1 = (loc1 - loc3));
      (loc5 = (p0 + 128));
      (*(float *)(loc5) = (loc3 + (t1 * p1)));
      (*(float *)((loc5 + 4)) = loc1);
      return;
    }
  if ((loc0 == 4))
    {
      (*(float *)((p0 + 124)) = (loc2 + ((5.0f - loc2) * p1)));
      (loc6 = 0.10000000149011612f);
      (*(float *)((p0 + 128)) = (loc3 + ((loc6 - loc3) * p1)));
      (*(float *)((p0 + 132)) = loc6);
      return;
    }
  (*(float *)((p0 + 124)) = (loc2 + ((0.60000002384185791f - loc2) * p1)));
  (t0 = (loc1 - loc3));
  (loc4 = (p0 + 128));
  (*(float *)(loc4) = (loc3 + (t0 * p1)));
  (*(float *)((loc4 + 4)) = loc1);
  return;
}

