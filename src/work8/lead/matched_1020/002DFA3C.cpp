struct MessageFile;

struct MessageEntry {
    const unsigned short* text;
    const MessageFile* file;
    int byteLength;
    int index;

    MessageEntry() : text(0), file(0), byteLength(0), index(-1) {}
};

// The game stores the vtable address point (006F5988) before the character pointer.
struct MessageName_006F5980 {
    explicit MessageName_006F5980(const char* value) : chars(value) {}
    virtual ~MessageName_006F5980() {}
    virtual void onAccess() const;
    const char* chars;
};
typedef MessageName_006F5980 MessageName;

struct MessageCatalog {
    bool lookup_005826A4(MessageEntry* out, const MessageName& group, const MessageName& key);
};

struct MessageWindow {
    void apply_0044121C(const MessageEntry& entry);
    void setEntry_00441278(const MessageEntry& entry);
    void requestOpen_001B6C2C();
};

extern MessageCatalog* catalog_0070D7D0;
extern const MessageName preparing_00714260;

struct FileSelect {
    unsigned char prefix[0x14];
    MessageWindow* window;

    void showFormatted();
    void openFormatPrompt();
    void showFormatConfirmation();
    void showFormatPrompt();
    void showFormatting();
    void openPreparing();
    void showInitialized();
};

void FileSelect::openPreparing()
{
    MessageEntry entry;
    const MessageName group("Common");
    if (catalog_0070D7D0->lookup_005826A4(&entry, group, preparing_00714260))
        window->setEntry_00441278(entry);
    window->requestOpen_001B6C2C();
}
