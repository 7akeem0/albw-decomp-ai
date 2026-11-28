typedef unsigned int u32;

extern void func_00400058(void);
extern char data_00715480[];
extern char bss_0079CAB8[];
extern unsigned func_0060191C(unsigned, unsigned, unsigned);
void func_006003D8(unsigned a0, unsigned a1)
{
  unsigned k1, k2, r0, t1, t2, t3, t4, t5;
  unsigned t6, t7, t8, t9, t10, t11, t12, t13;
  unsigned t14, t15, t16, t17, t18, t19, t29, t30;
  unsigned t31, t32, t33;
  t1 = a0 + (-512);
  t2 = *(unsigned *)((char *)(unsigned)bss_0079CAB8 + 0x9C);
  switch (t1) {
  case 0: goto L2;
  case 1: goto L3;
  case 2: goto L6;
  case 3: goto L7;
  case 4: goto L8;
  case 5: goto L9;
  case 6: goto L10;
  case 7: goto L11;
  case 8: goto L12;
  case 9: goto L13;
  case 10: goto L14;
  case 11: goto L15;
  case 12: goto L16;
  case 13: goto L25;
  case 14: goto L28;
  default: goto L1;
  }
  L1:;
  return;
  L2:;
  r0 = *(unsigned *)((char *)t2 + 0x2C);
  goto L24;
  L3:;
  t32 = *(unsigned *)((char *)(unsigned)bss_0079CAB8 + 0xA0);
  if (t32 == t2) {
    t33 = *(unsigned char *)((char *)(unsigned)bss_0079CAB8 + 0x11);
    r0 = t33;
    if (t33 != 0) {
      r0 = 1;
    }
    if (t33 != 0) goto L24;
  }
  r0 = 0;
  goto L24;
  L6:;
  t29 = *(unsigned *)((char *)t2 + 4);
  t30 = *(unsigned *)((char *)data_00715480);
  t31 = t30 - t29;
  *(unsigned *)((char *)t2 + 0xC) = t31;
  *(unsigned *)((char *)a1) = t31;
  return;
  L7:;
  r0 = *(unsigned *)((char *)t2 + 0x20);
  goto L24;
  L8:;
  r0 = *(unsigned *)((char *)t2 + 8);
  goto L24;
  L9:;
  r0 = *(unsigned *)((char *)t2 + 0x1C);
  goto L24;
  L10:;
  r0 = *(unsigned *)((char *)t2 + 4);
  goto L24;
  L11:;
  r0 = t2;
  if (t2 != 0) {
    r0 = *(unsigned *)((char *)t2);
  }
  goto L24;
  L12:;
  r0 = *(unsigned *)((char *)data_00715480);
  goto L24;
  L13:;
  r0 = *(unsigned *)((char *)t2 + 0x10);
  goto L24;
  L14:;
  r0 = *(unsigned *)((char *)t2 + 0x28);
  goto L24;
  L15:;
  r0 = *(unsigned *)((char *)t2 + 0x18);
  goto L24;
  L16:;
  t15 = *(unsigned *)((char *)t2 + 0x28);
  t16 = *(unsigned *)((char *)t2 + 0x20);
  if ((int)t16 <= (int)t15) {
    return;
  }
  t17 = *(unsigned *)((char *)t2 + 0x18);
  t18 = (t15 << 3) - t15;
  t19 = *(unsigned char *)((char *)t17 + (t18 << 2));
  switch (t19) {
  case 0: goto L19;
  case 1: goto L20;
  case 2: goto L21;
  case 3: goto L22;
  case 4: goto L23;
  default: goto L18;
  }
  L18:;
  return;
  L19:;
  r0 = 0x310;
  goto L24;
  L20:;
  r0 = 0x311;
  goto L24;
  L21:;
  r0 = 0x312;
  goto L24;
  L22:;
  r0 = 0x313;
  goto L24;
  L23:;
  r0 = 0x314;
  L24:;
  *(unsigned *)((char *)a1) = r0;
  return;
  L25:;
  t3 = *(unsigned *)((char *)t2 + 0x20);
  t4 = *(unsigned *)((char *)t2 + 0x28);
  if ((int)t3 <= (int)t4) {
    return;
  }
  t5 = *(unsigned *)((char *)t2 + 0x18);
  t6 = (t4 << 3) - t4;
  t7 = *(unsigned char *)((char *)t5 + (t6 << 2));
  if (t7 != 1) {
    return;
  }
  k1 = 4;
  t8 = k1 + (t6 << 2);
  k2 = 8;
  t9 = *(unsigned *)((char *)t5 + t8);
  *(unsigned *)((char *)a1) = t9;
  t10 = *(unsigned *)((char *)t2 + 0x28);
  t11 = *(unsigned *)((char *)t2 + 0x18);
  t12 = (t10 << 3) - t10;
  t13 = k2 + (t12 << 2);
  t14 = *(unsigned *)((char *)t11 + t13);
  *(unsigned *)((char *)a1 + 4) = t14;
  return;
  L28:;
  func_0060191C((unsigned)func_00400058, a1, 4);
  return;
}
