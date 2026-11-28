#include "../../m0/ipc.h"
extern u32 data_0071618C;
u32 func_001048D8(u32* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x000B0000;
    Result r = { sendSyncRequest(data_0071618C) };
    if (r.isFailure()) return r.v;
    *out = cmd[2];
    return cmd[1];
}
