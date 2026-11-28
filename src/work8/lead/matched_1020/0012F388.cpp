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
struct Span { const u16* text; s32 a; s32 size; s32 b; };
struct Sub { char p[6]; u8 m6;  };
struct Widget {
    char p0[0xfc];
    Sub* mfc;
    char p100[0x148 - 0x100];
    u8 m148;
    void func_0012F0E0(Span*);
    s32 func_00405998(const u16*, s32);
    s32 func_0012F388(const u16* buf, s32 offset);
};
s32 Widget::func_0012F388(const u16* buf, s32 offset) {
    if (m148) {
        SafeStr_vt006F5994 str(buf + offset);
        Span span; const u16* p = str.cstr(); s32 n = str.calcLength(); span.a = 0; span.b = -1; span.text = p; span.size = (u16)n * 2;
        func_0012F0E0(&span);
    }
    s32 r = func_00405998(buf, offset);
    mfc->m6 = 0;
    return r;
}

