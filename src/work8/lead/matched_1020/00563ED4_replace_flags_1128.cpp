typedef unsigned u32;
extern "C" void func_00110490(void*, u32);

namespace nn { namespace cec { namespace CTR {
struct MessageHeader { u32 words[24]; };

struct MessageBox {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual u32 read(void*, u32, u32*, u32, u32, u32);
    u32 ReadMessageHeader(MessageHeader* header, u32 message);
};

u32 MessageBox::ReadMessageHeader(MessageHeader* header, u32 message) {
    if (message == 0)
        return 0xe0e10bfd;
    u32 readSize = 0;
    func_00110490(header, sizeof(*header));
    u32 result = read(header, sizeof(*header), &readSize, message, 2, 18);
    if ((result & 0x3ffu) != 0x3f7u && readSize == 0)
        result = 0xc8810bef;
    return result;
}
}}}
