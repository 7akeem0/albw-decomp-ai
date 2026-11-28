#include "../../m0/ipc.h"
extern u32 data_00716780;
u32 func_0010B32C(bool flag) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00130040;
    writeBytes(&cmd[1], &flag, 1);
    Result r = { sendSyncRequest(data_00716780) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
