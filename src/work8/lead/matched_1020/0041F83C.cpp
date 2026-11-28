typedef unsigned Word;
struct Buffer {
    Word* cursor;
    Word* base;
    Word* start;
    Word* length;
    unsigned firstSize;
    void append(const Word*,unsigned);
};
extern "C" Word* func_003CC1E4(Word*,unsigned);
extern "C" Word* func_003CC230(Word*,Word**,const Word*,unsigned);
static inline unsigned bytes(Word* end,Word* begin) {
    return (end-begin)*sizeof(Word);
}
inline void Buffer::append(const Word* block,unsigned size) {
    if (!block) return;
    cursor = func_003CC1E4(cursor,bytes(cursor,start)+24);
    Word* newLength;
    cursor = func_003CC230(cursor,&newLength,block,size);
    if (length) *length = bytes(cursor,start) >> 3;
    length = newLength;
    start = cursor;
    if (!firstSize) firstSize = bytes(cursor,base);
}
struct Writer {
    char unknown[0x60c];
    Word* first;
    Word* start;
    Word* length;
    Buffer* buffer;
    void finish(Word* end);
    void record(Word* ptr,Word* count) {
        start = ptr;
        length = count;
        if (!first) first = ptr;
    }
    Word* func_0041F83C(Word*,const Word*,unsigned);
};
void Writer::finish(Word* end) {
    if (length) {
        *length = (reinterpret_cast<char*>(end)-reinterpret_cast<char*>(start)) >> 3;
        length = 0;
    }
}
Word* Writer::func_0041F83C(Word* cursor,const Word* block,unsigned size) {
    if (buffer) {
        Word* begin = buffer->base;
        Word* end = buffer->cursor;
        buffer->cursor = func_003CC1E4(cursor, bytes(end,begin) + 24);
        buffer->append(block,size);
        return buffer->cursor;
    } else {
    cursor = func_003CC1E4(cursor, (reinterpret_cast<unsigned>(cursor) & 15) + 24);
    Word* newLength;
    cursor = func_003CC230(cursor,&newLength,block,size);
    finish(cursor);
    record(cursor,newLength);
    return cursor;
    }
}
