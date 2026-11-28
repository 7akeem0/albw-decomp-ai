#include "../../m0/ipc.h"
u32 func_003D2F18(u32* h, u32 a, u32* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x000C0040;
    cmd[1] = a;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    *out = cmd[2];
    return cmd[1];
}
