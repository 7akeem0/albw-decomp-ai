struct Vec3 {float x,y,z;
    void set(float a,float b,float c) {x=a;y=b;z=c;}
    void setRef(const Vec3& v){*this=v;}
};
inline void setVec(Vec3* out,const Vec3& v){out->set(v.x,v.y,v.z);}
 extern Vec3 bss_007A9254; 
struct Counter {
    int current, duration; float step;
     void start(int first, int frames) {
        duration = frames;
        step = frames > 0 ? 1.0f / frames : 0.0f;
        current = first;
    } 
};
struct Flags {
    unsigned bits;
    void set(unsigned mask) { bits |= mask; }
};
struct Timer {void func_00392B7C(int);};
struct Actor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void action(int,int);
    char p4[0x3dc-4];Vec3 velocity;
    char p3e8[0x8ac-0x3e8];Flags flags;
    char p8b0[0x9a4-0x8b0];Counter animation;
    char p9b0[0xa10-0x9b0];Timer timer;
    char pa11[0xa58-0xa11];Vec3 startPos, targetPos;
    char pa70[0xbf1-0xa70];bool active;
};
extern "C" void func_00180864(Actor* self) {
     setVec(&self->startPos,bss_007A9254); 
     self->targetPos.setRef(bss_007A9254); 
    self->velocity.set(0.0f,0.0f,0.0f);
    self->timer.func_00392B7C(70);
    self->active=true;
    self->animation.start(0,45);
    self->action(6,-1);
    self->flags.set(0x40);
}
