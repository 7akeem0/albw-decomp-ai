struct C_006F5980 {
    virtual void assureTermination() const;
    const char* text;
    C_006F5980(const char* value) : text(value) {}
};
extern void func_00231524(void*);
extern void func_00533078(void*, const C_006F5980&, int);
void func_00424F54(char* self) {
    func_00231524(self + 0x48);
    func_00533078(self, C_006F5980("SE_S_ITEM_SLIDER_HOLD"), 0);
}
