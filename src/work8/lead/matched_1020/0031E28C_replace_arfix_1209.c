/* printed from the typed tree by t3c */
extern int G_006E0728[];
extern int G_0070B960[];
extern "C" void func_004A1520(int);
extern "C" int func_0029DAEC(int);
extern "C" int func_0029DAF0(int, int, int);

void recovered(int p0)
{
  int loc0 = 0;
  int loc1;
  (*(int *)(p0) = (((int)&G_006E0728) + 8));
  (loc1 = ((*(int *)(((int)&G_0070B960))) + 11292));
  (*(unsigned char *)(loc1) = loc0);
  func_004A1520((((int (*)(int))(func_0029DAEC))((((int (*)(int, int, int))(func_0029DAF0))((p0 + 176), loc1, loc0) + (-88))) + (-88)));
  return;
}

