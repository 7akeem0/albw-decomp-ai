#include "../../m0/ipc.h"
extern u32 data_00715878;
u32 func_0010B240(u32 a) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x003F0040;
    cmd[1] = a;
    Result r = { sendSyncRequest(data_00715878) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
