struct Context { char pad[0x130]; void* handle; };
extern Context* data_007142C8;
struct Actor { char pad[0x4e0]; unsigned char first, second; };
extern void func_001E3328(void*);
extern void func_00369EBC(void*, int);
bool func_00239E38(Actor* self, int event) {
    switch (event) {
    case 0: self->first = 1; return true;
    case 1: self->second = 1; return false;
    case 2: func_00369EBC(data_007142C8->handle, 3); break;
    case 3: func_001E3328(data_007142C8->handle); break;
    }
    return true;
}
