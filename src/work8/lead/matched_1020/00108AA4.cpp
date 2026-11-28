#include "../../m0/ipc.h"
u32 func_00108AA4(u32* h, bool v) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x000B0040;
    writeBytes(&cmd[1], &v, 1);
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
