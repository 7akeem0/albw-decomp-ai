// Member layout comes from the constructor at 004941D0.
struct BufferedText {
    virtual ~BufferedText() {}
    const char *text;
    int capacity;
    char bytes[128];
};

// The vtable symbol starts eight bytes before the address stored by the game.
struct Delimiters_006F67DC {
    virtual ~Delimiters_006F67DC() {}
    BufferedText delimiters;
};

// The static initializer at 005A8A14 registers this exact-type destructor callback.
void destroyDelimiters(Delimiters_006F67DC *value)
{
    value->Delimiters_006F67DC::~Delimiters_006F67DC();
}
