#include "../../m0/ipc.h"
extern u32 data_00715878;
u32 func_00102FB4(u32 a, u32 b, u32* o1, u32* o2) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00020080;
    cmd[1] = a;
    cmd[2] = b;
    Result r = { sendSyncRequest(data_00715878) };
    if (r.isFailure()) return r.v;
    *o1 = cmd[3];
    *o2 = cmd[4];
    return cmd[1];
}
