typedef unsigned char u8; typedef unsigned short u16;
typedef unsigned int u32; typedef int s32;
struct SafeStr_vt006F5994 {
    virtual ~SafeStr_vt006F5994() {}
    virtual void assure() const;
    const u16* text;
    SafeStr_vt006F5994(const u16* s) : text(s) {}
    const u16* cstr() const { assure(); return text; }
    s32 calcLength() const {
        assure();
        s32 n = 0;
        while (n <= 0x40000 && text[n] != 0)
            ++n;
        if (n > 0x40000)
            return 0;
        return n;
    }
};
struct MessageFile;
struct MessageEntry {
    const unsigned short* text;
    const MessageFile* file;
    int byteLength;
    int index;
    MessageEntry() : text(0), file(0), byteLength(0), index(-1) {}
};
struct SafeStr_vt006F5980 {
    virtual ~SafeStr_vt006F5980() {}
    virtual void assure() const;
    const char* text;
};
struct MessageCatalog {
    bool lookup_005826A4(MessageEntry* out, const SafeStr_vt006F5980& group, const SafeStr_vt006F5980& key);
};
struct Anim;
extern "C" u32 func_001788DC(Anim*, void*);
extern MessageCatalog* data_0070D7D0;
extern const u16 ro_006A6A34[];
struct Obj {
    Anim* m0;
    char p4[0x10 - 4];
    u8 m10;
    void func_004289DC(const SafeStr_vt006F5980& group, const SafeStr_vt006F5980& key);
};
void Obj::func_004289DC(const SafeStr_vt006F5980& group, const SafeStr_vt006F5980& key) {
    MessageEntry entry;
    if (!data_0070D7D0->lookup_005826A4(&entry, group, key)) {
        SafeStr_vt006F5994 str(ro_006A6A34);
        entry.text = str.cstr(); entry.byteLength = str.calcLength() * 2;
    }
    m10 = func_001788DC(m0, &entry);
}
