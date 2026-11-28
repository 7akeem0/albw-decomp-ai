#ifndef ALBW_DEFICIT_SAFE_STRING_H
#define ALBW_DEFICIT_SAFE_STRING_H

struct Name_006F5980 {
    virtual ~Name_006F5980() {}
    virtual void func_006916EC() const;
    const char* text;

    Name_006F5980(const char* value) : text(value) {}

    const char* cstr() const {
        func_006916EC();
        return text;
    }
};

#endif
