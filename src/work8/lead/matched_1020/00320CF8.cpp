typedef unsigned char u8;
struct Tbl {
    char pad[0xf0];
    u8 mOrder[20];
    void init();
};
void Tbl::init() {
    for (int i = 0; i < 20; i++)
        mOrder[i] = i;
}
