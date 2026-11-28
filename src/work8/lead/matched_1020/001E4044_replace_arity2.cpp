struct Actor {
    char prefix[0x488];
    void* child;
};
extern int func_002FCC74(void*, unsigned short value);
bool func_001E4044(Actor* self, unsigned short value) {
    return func_002FCC74(self->child, value) != 0;
}
