/* L2C-CPP */
typedef unsigned int u32;



struct SmOwner_; typedef void (SmOwner_::*SmFunc)(); typedef void (SmOwner_::*SmExitFunc)(int); struct SmTimeline { void func_00352210(bool b, float frame); };
struct StateMgr_v0 {
  unsigned int mCounter; signed char mCur; signed char mNext; unsigned char mNum; char pad7[9];
  SmTimeline* mTimeline; SmOwner_* mOwner; SmFunc* mEnter; SmFunc* mExec; SmFunc* mExit;
  void execute() { (mOwner->*mExec[mCur])(); ++mCounter; if (mTimeline) mTimeline->func_00352210(true, (float)mCounter); }
};
struct Vec3 { float x, y, z; };
extern "C" const Vec3 bss_0077EF84;
extern "C" unsigned func_004BC8D8(unsigned);
extern "C" void func_00151150(unsigned, const Vec3*);
extern "C" unsigned func_00652D04(unsigned);
extern "C" void func_00311DE0(unsigned a0)
{
  ((StateMgr_v0*)(a0 + 0x960))->execute();
  func_004BC8D8(a0);
  if (*(unsigned char *)((char *)a0 + 0xA3B) != 0) {
    unsigned m = *(unsigned *)((char *)a0 + 0x78C);
    if (m != 0) func_00151150(m, &bss_0077EF84);
  }
  func_00652D04(a0);
  return;
}
