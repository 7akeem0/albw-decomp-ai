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
struct Obj {
    u8 pad[0xbc]; Sub mA; Sub mB;
    void func_0048FFEC(bool v);
};
void Obj::func_0048FFEC(bool v)
{
    if (v) {
        mA.on();
        mB.on();
    } else {
        mA.off();
        mB.off();
    }
}
