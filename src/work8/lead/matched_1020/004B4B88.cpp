struct StringView {
    virtual ~StringView() {}
    virtual void assure() const;
    char* text;
};
struct Buffer_ct00689A2C : StringView {
    virtual void assure() const;
    int capacity;
    void clear() {
        text[0] = 0;
    }
    Buffer_ct00689A2C(char*, int);
};
struct Storage_vt006F6B10 : Buffer_ct00689A2C {
    char bytes[10];
    Storage_vt006F6B10() : Buffer_ct00689A2C(bytes, 10) {
        clear();
    }
    virtual ~Storage_vt006F6B10() {}
};
struct Name_vt006F5B50 : Storage_vt006F6B10 {
    virtual ~Name_vt006F5B50() {}
};
struct Input {
    char prefix[4];
    StringView* source;
    int cursor;
    StringView delimiters;
    int func_00688CA0(Buffer_ct00689A2C&);
};
struct Owner;
struct Registry {
    void func_004CDF40(unsigned short, bool);
};
extern Registry* data_0070B728;
extern "C" bool func_006875AC(int*, const StringView&, int);
struct Handler {
    void func_004B4B88(Owner*, Input*);
};
void Handler::func_004B4B88(Owner*, Input* src) {
    Name_vt006F5B50 name;
    src->func_00688CA0(name);
    int id = 0;
    func_006875AC(&id, name, -1);
    data_0070B728->func_004CDF40(static_cast<unsigned short>(id), true);
}
