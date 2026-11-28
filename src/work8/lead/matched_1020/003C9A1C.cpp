#include "../../m0/ipc.h"
u32 func_003C9A1C(u32* h, u32 a) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x080A0040;
    cmd[1] = a;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
