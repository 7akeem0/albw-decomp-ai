struct HexField {
    unsigned char prefix[8];
    bool present;
    unsigned short value;
};
struct HexReader {
    unsigned char prefix[0xc];
    const unsigned short* text;
    unsigned position;
    unsigned length;

    int parse(HexField** out, int digits);
};

int HexReader::parse(HexField** out, int digits) {
    (*out)->present = false;
    (*out)->value = 0;
    for (int i = 0; i < digits; ++i) {
        (*out)->value <<= 4;
        if (position == length)
            return 6;
        const unsigned ch = text[position];
        if (ch - '0' <= 9)
            (*out)->value |= ch - '0';
        else if (ch - 'a' <= 5)
            (*out)->value |= ch - 'a' + 10;
        else if (ch - 'A' <= 5)
            (*out)->value |= ch - 'A' + 10;
        else
            return 6;
        ++position;
    }
    return 0;
}
