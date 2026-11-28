// The game's string vptr points at 006F5988, eight bytes into its table.
struct String_006F5980 {
    virtual ~String_006F5980() {}
    virtual void assure() const;
    const char* text;
    explicit String_006F5980(const char* s) : text(s) {}
    const char* cstr() const { assure(); return text; }
};
typedef String_006F5980 Text;

struct Buffered : Text { int capacity; };
struct Index {
    int value;
    Index(int v) : value(v) {}
    operator int() const { return value; }
    Index& operator++() { ++value; return *this; }
};
extern "C" void* func_0010E3C4(void*, const void*, unsigned);
extern "C" int func_006919D8(const Text*, const Text&);
void assure(const Text* const& s);
int length(const Text* const& s) {
    const char* p = s->cstr();
    Index n(0);
    for (; n <= 0x40000; ++n)
        if (p[n] == 0) break;
    if (n > 0x40000) return 0;
    return n;
}
void copyBytes(char* dst, const char* src, int n) { func_0010E3C4(dst, src, n); }
int copyPrefix(Buffered* dst, const Text* src, int count) {
    char* const& buffer = const_cast<char*>(dst->text);
    if (count < 0) count = length(src);
    if (dst->capacity <= count) count = dst->capacity - 1;
    copyBytes(buffer, src->cstr(), count);
    buffer[count] = 0;
    return count;
}
void assure(const Text* const& s) { s->assure(); }
struct Owner { char pad[0x20]; const Text* path; };
extern "C" int func_00529C1C(Owner* self, Buffered* dst) {
    if (dst && self->path) {
        int end = func_006919D8(self->path, Text("/"));
        if (end != 0) {
            copyPrefix(dst, self->path, end);
            return end;
        }
    }
    return -1;
}
