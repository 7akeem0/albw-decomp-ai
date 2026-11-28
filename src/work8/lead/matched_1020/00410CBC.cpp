struct Lock { unsigned state[3]; };
struct Context {
    char prefix[0x180];
    int value;
    Lock lock;
};

extern "C" void func_0010C0C0(Lock *);
extern "C" void func_0010C160(Lock *);

class LockGuard {
    Lock *lock;
public:
    LockGuard(Lock *held) : lock(held) { func_0010C0C0(lock); }
    ~LockGuard() { func_0010C160(lock); }
};

void func_00410CBC(int value, Context *ctx)
{
    if (!ctx)
        return;
    LockGuard guard(&ctx->lock);
    ctx->value = value;
}
