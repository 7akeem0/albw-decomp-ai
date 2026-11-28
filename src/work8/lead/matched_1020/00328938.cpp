// The enclosing constructor uses the returned object and continues at +0x40.
struct Payload {
    unsigned words[15];
    Payload();
};

inline Payload::Payload() : words() {}

struct Record {
    bool enabled;
    Payload payload;
    Record();
};

Record::Record() : enabled(true) {}
