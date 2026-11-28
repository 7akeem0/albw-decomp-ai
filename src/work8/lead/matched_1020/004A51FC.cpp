struct RuntimeTypeInfo;
struct Base_00232540 {
    virtual bool checkDerivedRuntimeTypeInfo(const RuntimeTypeInfo*) const;
    Base_00232540();
    char prefix[0x10];
    void* controller;
    unsigned flags;
    void* renderer;
    struct Track {
        short mode, index;
        float state;
        void* renderer;
        Track() : mode(0), index(-1), state(0), renderer(0) {}
    };
};
struct Panel_006F7EE4 : Base_00232540 {
    virtual bool checkDerivedRuntimeTypeInfo(const RuntimeTypeInfo*) const;
    Track track;
    Panel_006F7EE4();
};
Panel_006F7EE4::Panel_006F7EE4() {}
