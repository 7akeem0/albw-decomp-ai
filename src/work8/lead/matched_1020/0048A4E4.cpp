struct SafeString {
    virtual void slot0();
    virtual void slot1();
    virtual void assure();
    const signed char* text;
    int length();
};
int SafeString::length() {
    assure();
    int length = 0;
    while (length <= 0x40000 && text[length])
        ++length;
    if (length > 0x40000)
        length = 0;
    return length;
}

extern const signed char ro_006C57E0[];
struct Reader {
    char prefix[4];
    SafeString* source;
    int position;
};
extern "C" void func_0048A4E4(int* sign, Reader* reader) {
    *sign = 1;
    SafeString* source = reader->source;
    const int position = reader->position;
    const int length = source->length();
    const signed char* text = position >= 0 && position <= length ? source->text + position : ro_006C57E0;
    switch (*text) {
    case '-':
        *sign = -1;
    case '+':
        ++reader->position;
        break;
    }
}
