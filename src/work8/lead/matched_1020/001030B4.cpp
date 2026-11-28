#include "../../m0/ipc.h"
extern u32 data_00715878;
u32 func_001030B4(bool flag) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00220040;
    writeBytes(&cmd[1], &flag, 1);
    Result r = { sendSyncRequest(data_00715878) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
