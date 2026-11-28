struct Actor {
    char prefix[0x2e0];
    unsigned flags;

    int func_00588BE4() const;
    void mark() { flags |= 2; }
    void markIfIdMatches(int id)
    {
        if (func_00588BE4() == id)
            mark();
    }
};

void func_0011F6E4(Actor *actor, int id)
{
    if (actor)
        actor->markIfIdMatches(id);
}
