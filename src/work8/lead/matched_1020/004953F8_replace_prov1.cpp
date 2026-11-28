// 004953F8: pause / resume of a two-root method tree manager (clean-room from the disassembly).
// Calls the base routine 0049A02C, then sets the state word (+0x44) of the node at +0x394 to 3 or 0 under
// the node lock (0010961C / 00109698), telling the node's listener (+0x48, virtual slot 0) first.
struct Node004953F8;
struct Listener004953F8 {
    virtual void notify(Node004953F8* node, int state) = 0;
};

struct Node004953F8 {
    char m00[0x44];
    int state;                     // +0x44
    Listener004953F8* listener;    // +0x48
    void func_0010961C();
    void func_00109698();
    void setState(int s)
    {
        func_0010961C();
        if (listener)
            listener->notify(this, s);
        state = s;
        func_00109698();
    }
};

struct Base004953F8 {
    char m000[0x394];
    void func_0049A02C(bool pause);
};

struct Mgr004953F8 : Base004953F8 {
    Node004953F8 second;           // +0x394
    void pause(bool p);
};

void Mgr004953F8::pause(bool p)
{
    func_0049A02C(p);
    if (p)
        second.setState(3);
    else
        second.setState(0);
}
