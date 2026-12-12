/* printed from the typed tree by t3c */
extern int G_006F003C[];

void recovered(int p0)
{
  int loc0 = 0;
  int loc1 = (p0 + 8);
  int loc2;
  float loc3;
  int loc4;
  (*(int *)(p0) = (((int)&G_006F003C) + 8));
  (loc2 = (p0 + 4));
  (loc3 = 0.0f);
  (*(int *)(loc2) = loc0);
  (*(int *)((loc2 + 4)) = loc1);
  (*(int *)((loc2 + 12)) = loc0);
  (*(int *)((loc2 + 8)) = loc1);
  (*(int *)((loc2 + 16)) = loc0);
  (*(float *)((loc2 + 20)) = loc3);
  (*(float *)((loc2 + 24)) = loc3);
  (*(int *)((loc2 + 28)) = loc0);
  (loc4 = (p0 + 44));
  (*(int *)((loc2 + 32)) = loc0);
  (*(int *)((p0 + 40)) = loc0);
  (*(int *)((p0 + 44)) = loc4);
  (*(int *)((loc2 + 44)) = loc4);
  return;
}

