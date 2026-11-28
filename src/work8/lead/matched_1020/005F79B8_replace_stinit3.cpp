// Static initialization of a layout's names (game init function 005F79B8).
// armcc generates the init function and the destructor registrations from the global definitions below.

// Reference to a NUL-terminated string.
struct TextRef {
    const char* text;
    TextRef(const char* string) : text(string) {}
};

// String: vtable at 006F5980, destructor 00688D9C (defined elsewhere).
struct Name_vt006F5980_dt00688D9C : TextRef {
    Name_vt006F5980_dt00688D9C(const TextRef& string) : TextRef(string) {}
    virtual ~Name_vt006F5980_dt00688D9C();
    virtual void assureTermination() const;
};
typedef Name_vt006F5980_dt00688D9C Name;

struct InvalidId {
    long long value;
    InvalidId() : value(-1) {}
};

#pragma pack(push, 4)
struct PackedValue {
    long long value;
    PackedValue() : value(0) {}
};
#pragma pack(pop)

extern "C" const wchar_t ro_006FC3AC[];
namespace LayoutStatics {

const wchar_t* text_00713838 = ro_006FC3AC;
long long sentinel_00713840 = InvalidId().value;
PackedValue state_00713848;
Name name_00713850("Gm_FloorNumberT");
Name name_00713858("T_DungeonName_00");

} // namespace LayoutStatics

// 00474138 updates the floor label through its text pane.
struct BufferView {
    char* text;
    int capacity;
    BufferView(char* buf, const int& size) : text(buf), capacity(size) {}
};

struct BufferedText {
    BufferView view;
    BufferedText(char* buf, const int& size) : view(buf, size)
    {
        buf[size - 1] = 0;
        buf[0] = 0;
    }
    virtual ~BufferedText() {}
    virtual void assureTermination() const;
};
struct FloorKey_vt006F5B8C_dt00491180 : BufferedText {
    char storage[16];
    FloorKey_vt006F5B8C_dt00491180() : BufferedText(storage, sizeof(storage)) {}
    virtual ~FloorKey_vt006F5B8C_dt00491180() {}
};

struct Message {
    const wchar_t* text;
    unsigned length, attributes;
    int index;
    Message() : text(0), length(0), attributes(0), index(-1) {}
};

struct MessageManager;
extern "C" MessageManager* data_0070D7D0;
extern "C" bool func_005826A4(MessageManager*, Message*, const Name&, const BufferedText&);
extern "C" int func_004994B0(BufferedText*, const char*, ...);
extern "C" const char ro_006A58E4[], ro_006A58F4[];

// The observed text setter occupies slot 0x5c in the pane interface.
struct TextPane {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void setText(const wchar_t* text, unsigned short position);
};

struct FloorDisplay {
    unsigned char layout[0x80];
    TextPane* pane;
    unsigned char state[8];
    short floor;
    void updateFloorText();
};

void FloorDisplay::updateFloorText()
{
    if (!pane)
        return;

    FloorKey_vt006F5B8C_dt00491180 key;
    if (floor == 0)
        return;
    if (floor > 0)
        func_004994B0(&key, ro_006A58E4, floor);
    else
        func_004994B0(&key, ro_006A58F4, -floor);

    Message message;
    if (!func_005826A4(data_0070D7D0, &message, LayoutStatics::name_00713850, key))
        message.text = LayoutStatics::text_00713838;
    pane->setText(message.text, 0);
}
