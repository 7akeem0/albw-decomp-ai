/* printed from the typed tree by t3c */
extern "C" float func_003E1F40(int, int, float, float, float);
extern "C" float func_005670D8(int, int, float);

void recovered(int p0, int p1, int p2, float argument3)
{
  int loc0 = (*(int *)((p0 + 8)));
  int loc1;
  float loc2;
  float loc3;
  float loc4;
  int loc5;
  int loc6;
  float loc7;
  float loc8;
  float loc9;
  float loc10;
  float loc11;
  float loc12;
  int loc13;
  float loc14;
  float loc15;
  float loc16;
  if (((loc0 & 458752) != 0))
    {
      (loc1 = (*(int *)(p1)));
    }
  else
    {
      if (((loc0 & 64) != 0))
        {
          (loc2 = (*(float *)((p0 + 12))));
        }
      else
        {
          (loc2 = func_005670D8((*(int *)((p0 + 12))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
        }
      (*(float *)((p1 + 4)) = loc2);
      if ((((*(int *)((p0 + 8))) & 128) != 0))
        {
          (loc3 = (*(float *)((p0 + 16))));
        }
      else
        {
          (loc3 = func_005670D8((*(int *)((p0 + 16))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
        }
      (*(float *)((p1 + 8)) = loc3);
      if ((((*(int *)((p0 + 8))) & 256) != 0))
        {
          (loc4 = (*(float *)((p0 + 20))));
        }
      else
        {
          (loc4 = func_005670D8((*(int *)((p0 + 20))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
        }
      (loc5 = (*(int *)(p1)));
      (*(float *)((p1 + 12)) = loc4);
      (loc1 = (loc5 & (-41943041)));
      (*(int *)(p1) = loc1);
    }
  (*(int *)(p1) = (loc1 & (-201326593)));
  (loc6 = (*(int *)((p0 + 8))));
  if (((loc6 & 3670016) != 0))
    {
    }
  else
    {
      if (((loc6 & 512) != 0))
        {
          (loc7 = (*(float *)((p0 + 24))));
        }
      else
        {
          (loc7 = func_005670D8((*(int *)((p0 + 24))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
        }
      (loc8 = loc7);
      if ((((*(int *)((p0 + 8))) & 1024) != 0))
        {
          (loc9 = (*(float *)((p0 + 28))));
        }
      else
        {
          (loc9 = func_005670D8((*(int *)((p0 + 28))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
        }
      (loc10 = loc9);
      if ((((*(int *)((p0 + 8))) & 2048) != 0))
        {
          (loc11 = (*(float *)((p0 + 32))));
        }
      else
        {
          (loc11 = func_005670D8((*(int *)((p0 + 32))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
        }
      (loc12 = 40.743663787841797f);
      func_003E1F40((p1 + 16), 0, (float)((loc8 * loc12)), (float)((loc10 * loc12)), (float)((loc11 * loc12)));
    }
  (loc13 = (*(int *)((p0 + 8))));
  if (((loc13 & 29360128) != 0))
    {
      return;
    }
  if (((loc13 & 8192) != 0))
    {
      (loc14 = (*(float *)((p0 + 36))));
    }
  else
    {
      (loc14 = func_005670D8((*(int *)((p0 + 36))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
    }
  (*(float *)((p1 + 28)) = loc14);
  if ((((*(int *)((p0 + 8))) & 16384) != 0))
    {
      (loc15 = (*(float *)((p0 + 40))));
    }
  else
    {
      (loc15 = func_005670D8((*(int *)((p0 + 40))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
    }
  (*(float *)((p1 + 44)) = loc15);
  if ((((*(int *)((p0 + 8))) & 32768) != 0))
    {
      (loc16 = (*(float *)((p0 + 44))));
    }
  else
    {
      (loc16 = func_005670D8((*(int *)((p0 + 44))), (*(int *)((p2 + 4))), (float)((*(float *)(p2)))));
    }
  (*(float *)((p1 + 60)) = loc16);
  return;
}

