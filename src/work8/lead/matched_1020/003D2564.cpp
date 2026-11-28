#include "../../m0/ipc.h"
extern u32 data_00716798;
u32 func_003D2564(u8* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00020000;
    Result r = { sendSyncRequest(data_00716798) };
    if (r.isFailure()) return r.v;
    *out = ((u8*)cmd)[8];
    return cmd[1];
}
