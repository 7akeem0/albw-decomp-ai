#include "../../m0/ipc.h"
extern u32 data_00715968;
u32 func_003D5608() {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00110000;
    Result r = { sendSyncRequest(data_00715968) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
