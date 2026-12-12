struct Lock { char storage[0x1c]; };
struct SafeString {
    const char* text;
    SafeString(const char* s) : text(s) {}
};

extern void func_00490A18(void*, void*);
extern void func_0010961C(void*);
extern void func_00109698(void*);

struct MethodTreeNode_001096AC {
    enum Pause { PauseNone = 0, PauseAll = 3 };
    struct Listener {
        virtual void change(MethodTreeNode_001096AC&, Pause) = 0;
    };

    class ScopedLock {
        MethodTreeNode_001096AC& node;
        ScopedLock(const ScopedLock&);
        ScopedLock& operator=(const ScopedLock&);
    public:
        explicit ScopedLock(MethodTreeNode_001096AC& n) : node(n) {
            func_0010961C(&node);
        }
        ~ScopedLock() { func_00109698(&node); }
    };

    explicit MethodTreeNode_001096AC(Lock*);
    char opaque00[0x28];
    SafeString name;
    char opaque2c[0x10];
    Lock* lock;
    unsigned opaque40;
    unsigned pauseFlags;
    Listener* listener;
    unsigned opaque4c;

    void setName(SafeString s) { name.text = s.text; }
    void addChild(MethodTreeNode_001096AC& child) {
        func_00490A18(this, &child);
    }
    void setPause(Pause next) {
        ScopedLock guard(*this);
        if (listener)
            listener->change(*this, next);
        pauseFlags = next;
    }
};

typedef MethodTreeNode_001096AC Node;

namespace DrawTree {
    inline void initialize(Node& root, Node& sys, Node& app, Node& appFinal) {
        root.addChild(app);
        root.addChild(appFinal);
        root.addChild(sys);
        sys.setPause(Node::PauseNone);
        app.setPause(Node::PauseNone);
        appFinal.setPause(Node::PauseNone);
        root.setPause(Node::PauseAll);
    }
}

struct MethodTreeMgr_0048E8AC {
    MethodTreeMgr_0048E8AC();
    virtual ~MethodTreeMgr_0048E8AC();
    Lock lock;
};

struct Base_0049A188 : MethodTreeMgr_0048E8AC {
    Base_0049A188();
    virtual ~Base_0049A188();
    Node rootCalc, sysCalc, appCalc;
    Node topRoot, topSys, topApp, topAppFinal;
    Node bottomRoot, bottomSys, bottomApp, bottomAppFinal;
    unsigned opaque390;
};
typedef Base_0049A188 C_006F71B4;

struct C_006F6A2C : C_006F71B4 {
    C_006F6A2C();
    virtual ~C_006F6A2C();
    Node root, sys, app, appFinal;
};

C_006F6A2C::C_006F6A2C()
    : root(&lock), sys(&lock), app(&lock), appFinal(&lock)
{
    root.setName("sead::RightRootDraw");
    sys.setName("sead::RightSysDraw");
    app.setName("sead::RightAppDraw");
    appFinal.setName("sead::RightAppDrawFinal");
    DrawTree::initialize(root, sys, app, appFinal);
}

// ARM layout inferred from the manager and node constructors.
typedef char NodeSize[sizeof(Node) == 0x50 ? 1 : -1];
typedef char ManagerSize[sizeof(MethodTreeMgr_0048E8AC) == 0x20 ? 1 : -1];
typedef char BaseSize[sizeof(C_006F71B4) == 0x394 ? 1 : -1];
typedef char DualScreenSize[sizeof(C_006F6A2C) == 0x4d4 ? 1 : -1];

#define NODE_OFFSET(field) ((unsigned)&((Node*)0)->field)
typedef char NameOffset[NODE_OFFSET(name) == 0x28 ? 1 : -1];
typedef char LockOffset[NODE_OFFSET(lock) == 0x3c ? 1 : -1];
typedef char PauseOffset[NODE_OFFSET(pauseFlags) == 0x44 ? 1 : -1];
typedef char ListenerOffset[NODE_OFFSET(listener) == 0x48 ? 1 : -1];
#undef NODE_OFFSET
