#include "../../m0/ipc.h"
extern u32 data_00715878;
u32 func_001092BC(u32 a, u8* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x000B0040;
    cmd[1] = a;
    Result r = { sendSyncRequest(data_00715878) };
    if (r.isFailure()) return r.v;
    *out = ((u8*)cmd)[8];
    return cmd[1];
}
