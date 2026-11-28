#include "../../m0/ipc.h"
u32 func_0010AE80(u32* h) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00170000;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
