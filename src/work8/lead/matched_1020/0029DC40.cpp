typedef unsigned char u8;
extern "C" void func_00688340(void);
struct Callback {
    u8 type;
    void (*fn)(void);
    Callback(void (*f)(void), int t) { fn = f; type = t; }
};
extern "C" void func_0014AA1C(void*, const Callback&, int);
extern "C" void* data_00712468;
extern "C" void func_0029DC40()
{
    func_0014AA1C(data_00712468, Callback(func_00688340, 2), 5);
}
