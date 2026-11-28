class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* text) : text_(text) {}
    virtual void assureTermination() const;
private:
    const char* text_;
};
struct Statue {
    char pad000[0x490];
    signed char direction;
    char pad491[0x4a8 - 0x491];
    float speed;
    char pad4ac[0x4cc - 0x4ac];
    unsigned char flag4cc;
    char pad4cd[0x531 - 0x4cd];
    unsigned char flag531;
};
extern "C" void func_003252B8(Statue*, int, float);
extern "C" void func_00150A84(Statue*, const SafeString_006F5980&, int);
extern "C" void func_00335138(Statue* self)
{
    self->flag4cc = 0;
    self->flag531 = 0;
    func_003252B8(self, self->direction, self->speed);
    func_00150A84(self, SafeString_006F5980("SE_PushPullStatue_MOVE"), 0);
}
