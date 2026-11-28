struct Node;
struct Listener {
    virtual void notify(Node* node, int state) = 0;
};

struct Node {
    virtual ~Node();
    char prefix[0x44 - 4];
    int state;                     // +0x44
    Listener* listener;            // +0x48
    unsigned int state4c;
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

struct BaseManager {
    virtual ~BaseManager();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void func_0048FFEC(bool pause);

    char prefix[0xbc - 4];
    Node first;
    Node second;
};

struct Manager : BaseManager {
    Node node;                     // +0x15c
    virtual void func_0048FFEC(bool paused);
};

void Manager::func_0048FFEC(bool paused)
{
    BaseManager::func_0048FFEC(paused);
    if (paused)
        node.setState(1);
    else
        node.setState(0);
}
