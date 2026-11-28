extern "C" void func_00115C54(unsigned, unsigned, unsigned);

struct Vec3 {
    float x, y, z;
    Vec3& operator+=(const Vec3& rhs) {
        func_00115C54((unsigned)this, (unsigned)this, (unsigned)&rhs);
        return *this;
    }
};

static __inline float clampMin(const float& v, const float& m) {
  return v < m ? m : v;
}

extern "C" void func_004E25B8(unsigned a0)
{
  float x2;
  unsigned t4;
  unsigned *p;
  float x5;

  char *sub = (char *)a0 + 0x400;
  x2 = *(float *)(sub + 0x104) * 0.982f;
  *(float *)(sub + 0x104) = x2;
  t4 = *(unsigned *)(a0 + 0x3E8);
  p = (unsigned *)(a0 + 0x3E8);
  if (*(unsigned char *)(sub + 0xE0) != 0) {
    *p = t4 - (int)(long long)(x2 * 11930465.0f);
  } else {
    *p = (int)(long long)(x2 * 11930465.0f) + t4;
  }
  x5 = *(float *)(a0 + 0x3E0) - 0.1f;
  *(float *)(a0 + 0x3E0) = x5;
  *(float *)(a0 + 0x3E0) = clampMin(x5, -0.3f);
  *(Vec3 *)(a0 + 0x3DC) += *(Vec3 *)(a0 + 0x4F0);
  *(Vec3 *)(a0 + 0x3D0) += *(Vec3 *)(a0 + 0x3DC);
}
