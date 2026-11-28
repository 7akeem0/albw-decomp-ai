#include "../../m0/ipc.h"
extern u32 data_00716788;
u32 func_003D1A14(u32* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00100000;
    Result r = { sendSyncRequest(data_00716788) };
    if (r.isFailure()) return r.v;
    *out = cmd[3];
    return cmd[1];
}
