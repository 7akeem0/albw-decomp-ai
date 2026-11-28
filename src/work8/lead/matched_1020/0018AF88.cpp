typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct Primary {
  virtual void vf_P_G6C_func_0018AF88_Base_0_0();
  virtual void vf_P_G6C_func_0018AF88_Base_0_1();
  virtual void vf_P_G6C_func_0018AF88_Base_0_2();
  virtual ~Primary();
  virtual void vf_P_G6C_func_0018AF88_Base_0_3();
  virtual void vf_P_G6C_func_0018AF88_Base_0_4();
  virtual void vf_P_G6C_func_0018AF88_Base_0_5();
  virtual void vf_P_G6C_func_0018AF88_Base_0_6();
  virtual void vf_P_G6C_func_0018AF88_Base_0_7();
  virtual void vf_P_G6C_func_0018AF88_Base_0_8();
  virtual void vf_P_G6C_func_0018AF88_Base_0_9();
  virtual void vf_P_G6C_func_0018AF88_Base_0_10();
  virtual void vf_P_G6C_func_0018AF88_Base_0_11();
  virtual void vf_P_G6C_func_0018AF88_Base_0_12();
  virtual void vf_P_G6C_func_0018AF88_Base_0_13();
  virtual void vf_P_G6C_func_0018AF88_Base_0_14();
  virtual void vf_P_G6C_func_0018AF88_Base_0_15();
  virtual void vf_P_G6C_func_0018AF88_Base_0_16();
  virtual void vf_P_G6C_func_0018AF88_Base_0_17();
  virtual void vf_P_G6C_func_0018AF88_Base_0_18();
  char tail_pad[796];
};
struct Secondary {
  virtual void vf_P_G6C_func_0018AF88_Base_320_0();
  char tail_pad[236];
};
struct B_func_001510A4 : public Primary, public Secondary {
  virtual ~B_func_001510A4();
};
struct Leaf_func_004EE540 {
  char tail_pad[4];
  ~Leaf_func_004EE540();
};
struct C_006E0B1C : public B_func_001510A4 {
  Leaf_func_004EE540 m_410;
  virtual ~C_006E0B1C() {  }
};
struct Intermediate : public C_006E0B1C {
  virtual void vf_G6C_func_0018AF88_Virtual_0();
  virtual void vf_G6C_func_0018AF88_Virtual_1();
  virtual void vf_G6C_func_0018AF88_Virtual_2();
  virtual void vf_G6C_func_0018AF88_Virtual_3();
  virtual void vf_G6C_func_0018AF88_Virtual_4();
  virtual void vf_G6C_func_0018AF88_Virtual_5();
  virtual void vf_G6C_func_0018AF88_Virtual_6();
  virtual ~Intermediate() {  }
};
struct C_006CD644 : public Intermediate {
  char pad_414[352];
  Leaf_func_004EE540 m_574;
  char pad_578[96];
  Leaf_func_004EE540 m_5d8;
  virtual ~C_006CD644();
};
C_006CD644::~C_006CD644() {

}
