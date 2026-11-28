#include "../../m0/ipc.h"
u32 func_003D2D40(u32* h, u32 a, u32 b, u32 c) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00130082;
    cmd[1] = b;
    cmd[2] = c;
    cmd[3] = 0;
    cmd[4] = a;
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
