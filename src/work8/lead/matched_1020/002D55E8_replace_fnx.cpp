class SafeString_006F5980 {
   virtual void assureTerminationImpl_() const;
    const char *mStringTop;
public:
    SafeString_006F5980(const char *text) : mStringTop(text) {}
};
struct Sound { void func_00352198(const SafeString_006F5980&); };
struct Actor {
    char reserved[0x324];
    Sound sound;
    void play(const SafeString_006F5980& name);
};
struct Condition {
    char reserved[0x328];
    unsigned flags;
    char reserved32c[16];
    unsigned char kind;
    bool is(unsigned k) const { return (flags & 0x80) && kind==k; }
};
struct State {
    char unused[4];
    unsigned short id;
    char reserved6[0x22];
    Actor *actor;
    char reserved2c[0x24];
    Condition *condition;
};
extern "C" bool func_0052EE94(Actor*);
extern "C" void func_00352198(void*, const SafeString_006F5980&);
inline void Actor::play(const SafeString_006F5980& name) {func_00352198(&sound,name);}
extern "C" bool func_002D55E8(State *s) {
    Condition *c=s->condition;
    if(c->is(12)) {
        if(func_0052EE94(s->actor)) {
            Actor *actor=s->actor; func_00352198(&actor->sound,"ac_WaterFall");
            s->id=63;
        } else s->id=18;
    } else if(c->is(11)) s->id=20;
    else if(c->is(6)) s->id=19;
    else return false;
    return true;
}
