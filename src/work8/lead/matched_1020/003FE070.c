/* printed from the typed tree by t3c */
extern "C" void func_0040445C(int);
extern "C" int func_00420C9C(int, int);

int recovered(int p0)
{
  int loc0 = p0;
  int loc1;
  int loc2;
  int loc3;
  if (((*(unsigned char *)((loc0 + 44))) == 0))
    {
    }
  else
    {
      (loc1 = (*(int *)(p0)));
      (*(unsigned char *)((p0 + 44)) = 0);
      func_00420C9C(p0, 0);
      if ((loc1 != 0))
        {
          func_0040445C(loc1);
        }
    }
  (loc2 = (*(unsigned char *)((loc0 + 40))));
  (loc3 = loc0);
  if ((loc2 != 0))
    {
      func_00420C9C(loc3, loc2);
    }
  return loc0;
}

