#include "../../m0/ipc.h"
extern u32 data_0071613C;
u32 func_003DB6A0(u32* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x000C0000;
    Result r = { sendSyncRequest(data_0071613C) };
    if (r.isFailure()) return r.v;
    *out = cmd[2];
    return cmd[1];
}
