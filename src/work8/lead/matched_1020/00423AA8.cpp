typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Ctrl231 { s16 kind, index; u32 frame; void* owner; void init(void*, s16, s16); };
void Ctrl231::init(void* o, s16 i, s16 k) { owner = o; index = i; kind = k; }
struct Obj { u8 pad[28]; void* owner; u8 pad2[144]; Ctrl231 ctrl; };
struct Mgr;
extern Mgr* data_007142C8;
extern void func_002317C0(void*, f32);
extern void func_0051B6D0(Mgr*);
void func_00423AA8(Obj* p) {
    p->ctrl.init(p->owner, 5, 0);
    func_002317C0(&p->ctrl, 1.0f);
    func_0051B6D0(data_007142C8);
}
