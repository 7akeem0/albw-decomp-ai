struct Random {
    unsigned x, y, z, w;
    unsigned below(unsigned limit);
};
extern "C" unsigned func_00111A64(Random*);
inline unsigned Random::below(unsigned limit) {
    return (static_cast<unsigned long long>(func_00111A64(this)) * limit) >> 32;
}
struct Owner { unsigned char pad_0[0xA00]; int fA00; };
struct Ai {
    Owner *owner;
    float aggression;
    unsigned char pad_8[0xB];
    unsigned char decision;
};
extern "C" unsigned func_005430D4(Owner *);
extern "C" Random *func_0058A7D4(Owner *);
extern "C" unsigned func_0039611C(Ai *);
extern "C" unsigned func_00395FC0(Ai *);
extern "C" void func_00395E88(Ai *, int);
extern "C" unsigned func_00396678(Ai *);
extern "C" void func_00396260(Ai *self)
{
    if (func_005430D4(self->owner) &&
        func_0058A7D4(self->owner)->below(101) > (unsigned)(self->aggression * 70.0f)) {
        self->decision = 1;
        return;
    }
    if ((int)func_0058A7D4(self->owner)->below(101) <= 50 && func_0039611C(self))
        return;
    if ((int)func_0058A7D4(self->owner)->below(101) <= 50 && func_00395FC0(self))
        return;
    if ((int)func_0058A7D4(self->owner)->below(101) <= 30 && self->owner->fA00 < 0x40980000)
        func_00395E88(self, 0x40980000);
    if ((int)func_0058A7D4(self->owner)->below(101) <= 50 && func_00396678(self))
        return;
    if (func_0058A7D4(self->owner)->below(101) <= 10)
        self->decision = 2;
    else
        self->decision = 1;
}
