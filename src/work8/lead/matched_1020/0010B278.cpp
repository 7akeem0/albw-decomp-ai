#include "../../m0/ipc.h"
extern u32 data_00716780;
u32 func_0010B278(u8* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x003C0000;
    Result r = { sendSyncRequest(data_00716780) };
    if (r.isFailure()) return r.v;
    *out = ((u8*)cmd)[8];
    return cmd[1];
}
