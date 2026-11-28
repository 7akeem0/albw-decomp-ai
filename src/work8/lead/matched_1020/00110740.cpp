#include "../../m0/ipc.h"
u32 func_00110740(u32* h, u32* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x08630000;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    *out = cmd[2];
    return cmd[1];
}
