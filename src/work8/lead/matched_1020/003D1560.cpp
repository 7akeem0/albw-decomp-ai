#include "../../m0/ipc.h"
extern u32 data_00716784;
u32 func_003D1560(u32* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00100000;
    Result r = { sendSyncRequest(data_00716784) };
    if (r.isFailure()) return r.v;
    *out = cmd[3];
    return cmd[1];
}
