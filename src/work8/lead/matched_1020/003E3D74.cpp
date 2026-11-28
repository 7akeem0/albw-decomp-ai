#include "../../m0/ipc.h"
u32 func_003E3D74(u32* h, u32 a, u32 b, u32 c) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00080082;
    cmd[1] = b;
    cmd[2] = c;
    cmd[3] = 0;
    cmd[4] = a;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
