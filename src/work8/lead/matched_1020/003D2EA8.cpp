#include "../../m0/ipc.h"
u32 func_003D2EA8(u32* h, u32* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00160000;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    *out = cmd[3];
    return cmd[1];
}
