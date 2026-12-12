/* printed from the typed tree by t3c */
extern "C" int func_00401D90(int, int, int);
extern "C" int func_0041FFDC(int, int, int);

int recovered(int p0, int p1, int p2)
{
  int loc0;
  int loc1;
  int loc2;
  if ((p1 == 0))
    {
      return p1;
    }
  (loc0 = p2);
  (loc1 = (*(unsigned char *)((p0 + 48))));
  (loc2 = p0);
  if ((loc1 == 0))
    {
    }
  else
    {
      (p1 = func_00401D90(p0, p1, loc1));
    }
  return func_0041FFDC(loc2, p1, loc0);
}

