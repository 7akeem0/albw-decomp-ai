struct Command { int kind; unsigned parameter; };
struct Entry { bool active; Command command; };
static void clearEntry(Entry* entry) {
    Entry& state = *entry;
    state.command.parameter = 0;
    state.active = false;
    state.command.kind = -1;
}

struct InitArgs;
struct TypeInfo;
struct Base_002D5C70 {
    Base_002D5C70(const InitArgs&);
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    virtual const TypeInfo* getRuntimeTypeInfo() const;
    virtual ~Base_002D5C70();
    char beforeAngle[0x3c - 4];
    int* angle;
    char tail[0x70 - 0x40];
};

struct Turn_006E3090 : Base_002D5C70 {
    unsigned char flag70, flag71;
    char gap72[2];
    Entry entry;
    int startAngle, targetAngle;
    float progress;
    Turn_006E3090(const InitArgs&);
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    virtual const TypeInfo* getRuntimeTypeInfo() const;
    virtual ~Turn_006E3090();
};

Turn_006E3090::Turn_006E3090(const InitArgs& args)
    : Base_002D5C70(args), flag70(0), flag71(0) {
    clearEntry(&entry);
    startAngle = *angle;
    targetAngle = *angle;
    progress = 0.0f;
}
