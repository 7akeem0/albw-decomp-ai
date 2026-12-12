struct SafeStringView {
    const void* vtable;
    const char* chars;

    bool isEmpty() const { return chars[0] == '\0'; }
};

class WideString_006F5994 {
public:
    const unsigned short* chars;

    WideString_006F5994(const unsigned short* text) : chars(text) {}
    virtual ~WideString_006F5994() {}
    virtual void assure() const;

    const unsigned short* cstr() const
    {
        assure();
        return chars;
    }
    static int bounded(const unsigned short* p)
    {
        int count = 0;
        while (count <= 0x40000 && p[count] != 0)
            ++count;
        if (count > 0x40000)
            return 0;
        return count;
    }
    int length() const
    {
        return bounded(cstr());
    }
};

struct TextOwner;

struct CatalogLink {
    char pad00[0x18];
    TextOwner* owner;
};

struct CatalogMap {
    CatalogLink* root;
    unsigned capacity;
    unsigned count;

    TextOwner** find(const SafeStringView& name);
};

struct MessageCatalog {
    char pad00[0x38];
    CatalogMap base;
    char pad44[8];
    CatalogMap overlay;

    TextOwner* findOwner(const SafeStringView& name);
};

struct MessageEntry {
    const unsigned short* text;
    TextOwner* owner;
    int byteLength;
    int index;
};

struct ErrorMessages {
    const unsigned short* reserved[2];
    const unsigned short* missingLabel;
    const unsigned short* missingCatalog;

    WideString_006F5994 catalogError() const { return WideString_006F5994(missingCatalog); }
    WideString_006F5994 labelError() const { return WideString_006F5994(missingLabel); }
};

extern "C" {
    extern ErrorMessages data_0070D7D0;
    CatalogLink* func_0069149C(CatalogLink**, CatalogLink*, const SafeStringView*);
    int func_0011EB7C(TextOwner*, const SafeStringView&);
    int func_00582888(TextOwner*, int);
    const unsigned short* func_00582858(TextOwner*, int);
}

inline TextOwner** CatalogMap::find(const SafeStringView& name)
{
    CatalogLink* node = func_0069149C(&root, root, &name);
    return node ? &node->owner : 0;
}

inline TextOwner* MessageCatalog::findOwner(const SafeStringView& name)
{
    if (overlay.count) {
        TextOwner** slot = overlay.find(name);
        if (slot)
            return *slot;
    }
    TextOwner** slot = base.find(name);
    if (slot)
        return *slot;
    return 0;
}

extern "C" bool func_005826A4(MessageCatalog* self, MessageEntry* out,
                              const SafeStringView& catalog, const SafeStringView& label)
{
    if (label.isEmpty() || catalog.isEmpty() || !out)
        return false;

    TextOwner* owner = self->findOwner(catalog);
    if (!owner) {
        WideString_006F5994 missing = data_0070D7D0.catalogError();
        out->text = missing.chars;
        out->byteLength = missing.length() * 2;
        return false;
    }

    int index = func_0011EB7C(owner, label);
    if (index >= 0) {
        int byteLength = func_00582888(owner, index);
        const unsigned short* text = func_00582858(owner, index);
        out->index = index;
        out->text = text;
        out->owner = owner;
        out->byteLength = byteLength;
        return true;
    }

    WideString_006F5994 missing = data_0070D7D0.labelError();
    out->text = missing.chars;
    out->byteLength = missing.length() * 2;
    return false;
}

