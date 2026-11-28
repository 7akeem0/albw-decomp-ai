typedef unsigned int u32;

float func_002E1588(unsigned a0)
{
  *(float *)((char *)a0) = 3.4028234663852886e+38f;
  *(float *)((char *)a0 + 4) = 3.4028234663852886e+38f;
  *(float *)((char *)a0 + 8) = 3.4028234663852886e+38f;
  *(float *)((char *)a0 + 0xC) = (-3.4028234663852886e+38f);
  *(float *)((char *)a0 + 0x10) = (-3.4028234663852886e+38f);
  *(float *)((char *)a0 + 0x14) = (-3.4028234663852886e+38f);
  *(unsigned *)((char *)a0 + 0x1C) = 0;
  *(float *)((char *)a0 + 0x18) = 0.0f;
  *(float *)((char *)a0 + 0x20) = 0.0f;
  return 0.0f;
}
