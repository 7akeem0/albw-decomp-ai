typedef unsigned char u8;
typedef unsigned int u32;

struct TypeInfo {
    virtual bool isDerived(const TypeInfo* other) const = 0;
};

struct ActorType_vt006F5D54 : TypeInfo {
    ActorType_vt006F5D54() {}
    virtual bool isDerived(const TypeInfo* other) const;
};

struct Actor {
    virtual bool checkDerived(const TypeInfo* type);
    u8 pad04[0x2d7 - 4];
    u8 marked;
};

struct StateActor : Actor {
    static const TypeInfo* typeInfo() {
        static const ActorType_vt006F5D54 info;
        return &info;
    }
};

struct Enemy : Actor {
    static const TypeInfo* typeInfo() {
        static const ActorType_vt006F5D54 info;
        return &info;
    }
};

template<class T>
static int isDerived(Actor* actor) {
    const TypeInfo* type = T::typeInfo();
    return actor && actor->checkDerived(type);
}

struct ActorManager {
    Actor* func_0052FBA0(u32 handle);
};
struct World {
    u8 pad00[0x3dbbc];
    ActorManager manager;
};

extern "C" World* data_00706E20;

struct Kind { u8 pad00; u8 value; };
struct Message {
    u8 pad00[0x28];
    u32 handle;
    Kind* kind;
    bool isKind(u8 k) const { return kind && kind->value == k; }
    Actor* findActor() const { return data_00706E20->manager.func_0052FBA0(handle); }
};

struct Part;
extern "C" bool func_0034C8F0(Part*, int, Message*);
extern "C" void func_004FA8A0(Message*);
extern "C" void func_00248344(StateActor*);
extern "C" void func_0051228C(Enemy*, int);

struct Receiver {
    u8 pad00[0x3a0];
    int partIndex;
    u8 pad3a4[0x434 - 0x3a4];
    Part* part;
    u8 pad438[0x46c - 0x438];
    signed char state;
    u8 pad46d[0x73c - 0x46d];
    u8 restrictKindOne;
    u8 pad73d[0x751 - 0x73d];
    u8 suppressMark;
    int onMessage(Message* message);
};

int Receiver::onMessage(Message* message)
{
    if (func_0034C8F0(part, partIndex, message)) {
        func_004FA8A0(message);
        if ((!restrictKindOne || state == 15 || state == 16) && message->isKind(1)) {
            Actor* actor = message->findActor();
            if (actor) {
                if (!isDerived<StateActor>(actor))
                    actor = 0;
                StateActor* target = static_cast<StateActor*>(actor);
                if (target)
                    func_00248344(target);
            }
        }
        if (!suppressMark && message->isKind(7)) {
            Actor* actor = message->findActor();
            if (actor)
                actor->marked = 1;
        }
        if (message->isKind(2)) {
            Actor* actor = message->findActor();
            if (actor) {
                if (!isDerived<Enemy>(actor))
                    actor = 0;
                Enemy* target = static_cast<Enemy*>(actor);
                if (target)
                    func_0051228C(target, 1);
            }
        }
    }
    return 0;
}
