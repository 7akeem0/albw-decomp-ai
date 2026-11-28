typedef unsigned char u8;
struct Vec2 { float x, y; };
struct Obj {
    u8 pad0[0xd]; u8 m0D; u8 m0E; u8 pad0F[0x68 - 0xf];
    u8 m68[0x90 - 0x68]; Vec2 m90;
};
extern void func_001B6A48(Obj*);
extern void func_0066D2AC(void*, int);
void setPos(Obj* o, float x, float y) { Vec2 v = { x, y }; o->m90 = v; }
void func_00456284(Obj* self, float x, float y)
{
    setPos(self, x, y);
    if (self->m0D == 0 && self->m0E == 0) {
        self->m0E = 1;
        func_001B6A48(self);
    }
    func_0066D2AC(self->m68, 1);
}
