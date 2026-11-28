typedef unsigned int u32; typedef unsigned char u8;
extern "C" void func_0010961C(void*);
extern "C" void func_00109698(void*);
struct Sub;
struct Listener { virtual void onChange(Sub* s, u32 v); };
struct Sub {
    u8 pad[0x44]; u32 mValue; Listener* mListener; u8 pad4c[4];
    void setValue(u32 v)
    {
        func_0010961C(this);
        if (mListener) mListener->onChange(this, v);
        mValue = v;
        func_00109698(this);
    }
    void on() { setValue(1); }
    void off() { setValue(0); }
};
struct Mgr { u8 pad[0x66]; u8 f; };
extern Mgr* data_00709DF8;
struct Obj { u8 pad[0x134]; Sub mA; };
void func_003AA2D4(Obj* o) {
    o->mA.off();
    if (data_00709DF8) data_00709DF8->f = 0;
}
