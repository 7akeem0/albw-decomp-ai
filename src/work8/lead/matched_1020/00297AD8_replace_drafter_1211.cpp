struct SafeString_006F5980 {
    SafeString_006F5980(const char* s) : mStr(s) {}
    virtual void assure() const;
    const char* mStr;
};

typedef SafeString_006F5980 SafeString;

struct Buffered : SafeString {
    int capacity;
    char storage[32];
};

struct LocaleDetails {
    char storage[0x1008];
};

struct LocaleCache { unsigned char storage; };

extern "C" const char ro_006A4554[];
extern "C" const char ro_006A4548[];
extern "C" unsigned char func_003D25A0();
extern "C" unsigned func_003D239C();
extern "C" unsigned func_003D2360();
extern "C" void func_003D2490(LocaleDetails*);
extern "C" bool func_003D2410();
extern "C" bool func_003D252C();
extern "C" void func_003D23D8(LocaleCache*);
extern "C" int func_00689894(Buffered*, const SafeString&, int);

struct LocaleSettings {
    char pad00;
    unsigned char language;
    bool optionA, optionB;
    char pad04[4];
    Buffered region;
    Buffered locale;
    unsigned char regionId;
    unsigned short localeId;
    LocaleDetails details;
    LocaleCache cache;
};

extern "C" void func_00297AD8(LocaleSettings* settings) {
    {
        settings->regionId = func_003D25A0();
        func_00689894(&settings->region, ro_006A4554, 2);
    }

    {
        func_00689894(&settings->locale, ro_006A4548, -1);
        settings->language = 1;
    }

    switch (func_003D239C()) {
    case 1:
        settings->language = 1;
        func_00689894(&settings->locale, "US_English", -1);
        break;
    case 2:
        settings->language = 3;
        func_00689894(&settings->locale, "US_French", -1);
        break;
    case 5:
        settings->language = 4;
        func_00689894(&settings->locale, "US_Spanish", -1);
        break;
    }

    settings->localeId = func_003D2360();
    func_003D2490(&settings->details);
    settings->optionA = func_003D2410();
    settings->optionB = func_003D252C();
    func_003D23D8(&settings->cache);
}
