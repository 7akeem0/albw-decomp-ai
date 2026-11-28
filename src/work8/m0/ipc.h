typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
__svc(0x32) u32 sendSyncRequest(u32 handle);
inline u32* getCmdBuffer() {
    register u32 tls __asm("cp15:0:c13:c0:3");
    return (u32*)(tls + 0x80);
}
inline u32* getTls() {
    register u32 tls __asm("cp15:0:c13:c0:3");
    return (u32*)tls;
}
struct Result {
    u32 v;
    bool isFailure() const { return (v & 0x80000000) != 0; }
};
inline void writeBytes(u32* dst, const void* src, u32 n) {
    for (u32 i = 0; i < n; i++) ((u8*)dst)[i] = ((const u8*)src)[i];
}
struct ProcessIdDesc {
    u32 v;
    ProcessIdDesc() : v(0x20) {}
};
