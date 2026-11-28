typedef short s16;
typedef unsigned int u32;
typedef int s32;
namespace eng {
struct Random {
    unsigned int func_00111A64();
    unsigned int next(unsigned int n) { return (unsigned long long)func_00111A64() * n >> 32; }
};
} // namespace eng
struct Actor {
    virtual bool isDerived(const void*) const;
    char pad[0x3e8 - 4];
    s32 angle;
    char pad3ec[0xa20 - 0x3ec];
    s32 targetAngle;
    bool isReady() const { return angle == targetAngle; }
};
void func_002B7508(Actor* a, int event, int mode);
bool func_00542D84(Actor* a);
eng::Random* func_0058A7D4(Actor* a);
class AI {
  public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual s32* getTimer();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void func_003B0A30(int event);
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual bool accepts(int);
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual bool testMode();
    virtual void changeState(s32 s, s32 b);
    char pad[0x48 - 4];
    Actor* actor_;
    s32 minimumFrame;
    char gap50[0x60 - 0x50];
    s16 cooldown;
    void choose(int, int);
};

void AI::choose(int state, int mode) { changeState(state, mode); }
void AI::func_003B0A30(int event) {
    func_002B7508(actor_, event, 0);
    if (!actor_->isReady())
        return;
    if (!(accepts(0) || accepts(2) || accepts(1)))
        return;
    if ((u32)*getTimer() >= 30 && func_00542D84(actor_))
        goto chooseFive;
    if (--cooldown <= 0) {
        int delay = func_0058A7D4(actor_)->next(61);
        Actor* actor = actor_;
        cooldown = 60 + delay;
        if ((int)func_0058A7D4(actor)->next(101) >= 50)
            goto chooseFive;
    }
    if (testMode()) {
        if (*getTimer() >= 10 && (int)func_0058A7D4(actor_)->next(101) <= 10) {
        chooseFive:
            choose(5, 0);
        }
    } else if (*getTimer() >= minimumFrame) {
        int roll = func_0058A7D4(actor_)->next(101);
        if (roll <= 30)
            choose(1, 0);
        else if (roll > 90)
            choose(2, 0);
        else
            goto chooseFive;
    }
}
