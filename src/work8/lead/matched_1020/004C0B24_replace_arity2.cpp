struct Source;
struct Effect;
struct Actor { char pad[0x7a0]; Source* source; Effect* left; Effect* right; };
extern void func_0014FD48(Actor*);
extern int func_00584E64(Source*);
extern int func_00584E70(Source*);
extern void func_004D0194(Effect*, int);
extern void func_004D0268(Effect*, int);
void func_004C0B24(Actor* self) {
    func_0014FD48(self);
    if (self->left && self->source) {
        func_004D0194(self->left, func_00584E64(self->source));
        func_004D0268(self->left, func_00584E70(self->source));
    }
    if (self->right && self->source) {
        func_004D0194(self->right, func_00584E64(self->source));
        func_004D0268(self->right, func_00584E70(self->source));
    }
}
