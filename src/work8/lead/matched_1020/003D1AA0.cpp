#include "../../m0/ipc.h"
extern u32 data_00716788;
u32 func_003D1AA0(u32 a) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x000C0040;
    cmd[1] = a;
    Result r = { sendSyncRequest(data_00716788) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
