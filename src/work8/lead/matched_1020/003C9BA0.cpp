#include "../../m0/ipc.h"
u32 func_003C9BA0(u32* h) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x08020000;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
