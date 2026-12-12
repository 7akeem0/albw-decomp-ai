/* printed from the typed tree by t3c */
extern int G_006F6D20[];
extern "C" int func_0010BF5C(int);
extern "C" int func_0010CA4C(int, int);
extern "C" int func_0010DA24(int);
extern "C" void func_00110D44(int, int, int);

int recovered(int p0, int p1)
{
  int loc0 = p1;
  int loc1 = func_0010CA4C(p0, p1);
  int loc2;
  int loc3;
  int loc4;
  (*(int *)(loc1) = (((int)&G_006F6D20) + 8));
  func_00110D44((loc1 + 80), loc0, 80);
  (loc2 = 0);
  (*(int *)((loc1 + 160)) = loc2);
  (*(int *)((loc1 + 168)) = loc2);
  (*(int *)((loc1 + 172)) = loc2);
  (loc3 = (func_0010DA24((func_0010DA24((loc1 + 176)) + 8)) + (-184)));
  (*(int *)((loc3 + 192)) = loc2);
  (loc4 = (func_0010BF5C(((loc3 + 192) + 20)) + (-212)));
  (*(int *)((loc4 + 284)) = loc2);
  (*(int *)((loc4 + 288)) = loc2);
  (*(int *)((loc4 + 292)) = loc2);
  return loc4;
}

