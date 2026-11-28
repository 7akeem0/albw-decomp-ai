#include "../../m0/ipc.h"
u32 func_0010412C(u32* h, u32 a) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x08610042;
    cmd[1] = a;
    *(ProcessIdDesc*)&cmd[2] = ProcessIdDesc();
    Result r = { sendSyncRequest(*h) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
