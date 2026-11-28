#include "../../m0/ipc.h"
extern u32 data_00715878;
u32 func_00109208(u32 a, u32 b) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00420080;
    cmd[1] = a;
    cmd[2] = b;
    Result r = { sendSyncRequest(data_00715878) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
