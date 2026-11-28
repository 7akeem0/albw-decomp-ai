typedef int s32;
struct Mgr;
extern Mgr bss_007A1CF0;
struct Obj;
extern void func_003DC538(Mgr*, Obj*, s32);
s32 Min(s32 a, s32 b) { return a > b ? b : a; }
s32 Max(s32 a, s32 b) { return a < b ? b : a; }
struct Obj {
    char pad[0x20];
    s32 level;
    void SetLevel(s32 v);
};
void Obj::SetLevel(s32 v) {
    v = Max(Min(v, 0x7fff), 0);
    level = v;
    func_003DC538(&bss_007A1CF0, this, v);
}
