struct Entry {
    char prefix[0x14];
    float frame;
    char at18[4];
    float rate, end;
    char at24[4];
    unsigned char stopped;
    char tail[0x38 - 0x29];
    bool atEnd() const {
        if (rate >= 0.0f)
            return frame == end;
        return frame <= 0.0f;
    }
};
struct Bank {
    char prefix[8];
    unsigned size;
    Entry* entries;
    const Entry& get(unsigned i) const {
        return i < size ? entries[i] : entries[0];
    }
};
struct Track {
    short frame, index;
    unsigned state;
    Bank* bank;
};
extern "C" bool func_00532BA0(const Track* track) {
    if (!track->bank || track->index < 0)
        return true;
    const Entry& entry = track->bank->get(track->index);
    if (!entry.stopped && entry.atEnd())
        return true;
    return false;
}
