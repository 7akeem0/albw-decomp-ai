// ELF _ZNK5Range13func_0010B3C0Eii
struct Range {
    int start;
    int end;

    bool func_0010B3C0(int lower, int length) const;
};

bool Range::func_0010B3C0(int lower, int length) const {
    return lower >= 0 && end >= start + length && start >= lower;
}
