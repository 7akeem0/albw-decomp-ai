#include "../../m0/ipc.h"
u32 func_0010C210(u32* h) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00120000;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
