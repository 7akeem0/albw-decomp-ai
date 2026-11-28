struct Record {
    float position[3];
    char other[0x50c - 12];
};

struct Records {
    char reserved[0x183c];
    Record entries[64];
    char reserved15b3c[4];
    short selected;

    const Record* current() const {
        if (selected < 0)
            return 0;
        return &entries[selected];
    }
};

struct Actor {
    char reserved[0x38];
    Records* records;
    float func_00581F68() const;
};

float Actor::func_00581F68() const {
    if (records) {
        const Record* record = records->current();
        if (record)
            return record->position[2];
    }
    return 0.0f;
}
