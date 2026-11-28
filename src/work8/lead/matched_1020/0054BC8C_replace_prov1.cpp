#include "sead_rtti.h"

typedef sead::RuntimeTypeInfo::Interface TypeInfo;

struct Type7278DC {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Root info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        return getRuntimeTypeInfoStatic() == type;
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type725B48 : Type7278DC {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type7278DC> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type7278DC::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type726A64 : Type725B48 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type725B48> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type725B48::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type7260E8 : Type726A64 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type726A64> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type726A64::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type7277B4 : Type7260E8 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type7260E8> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type7260E8::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type725D58 : Type7277B4 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type7277B4> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type7277B4::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type726578 : Type725D58 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type725D58> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type725D58::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
    {
        return checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

struct Type7269E4 : Type726578 {
    static const TypeInfo* getRuntimeTypeInfoStatic()
    {
        static const sead::RuntimeTypeInfo::Derive<Type726578> info;
        return &info;
    }

    static bool checkDerivedRuntimeTypeInfoStatic(const TypeInfo* type)
    {
        if (getRuntimeTypeInfoStatic() == type)
            return true;
        return Type726578::checkDerivedRuntimeTypeInfoStatic(type);
    }

    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo* type) const;

    virtual const TypeInfo* getRuntimeTypeInfo() const
    {
        return getRuntimeTypeInfoStatic();
    }
};

bool Type7269E4::checkDerivedRuntimeTypeInfo(const TypeInfo* type) const
{
    return checkDerivedRuntimeTypeInfoStatic(type);
}
