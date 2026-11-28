#include "../../m0/ipc.h"
extern u32 data_00722AB8;
u32 func_003D56B8(u32 a) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00070040;
    cmd[1] = a;
    Result r = { sendSyncRequest(data_00722AB8) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
