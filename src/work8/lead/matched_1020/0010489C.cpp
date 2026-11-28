#include "../../m0/ipc.h"
extern u32 data_0071618C;
u32 func_0010489C() {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x00010002;
    *(ProcessIdDesc*)&cmd[1] = ProcessIdDesc();
    Result r = { sendSyncRequest(data_0071618C) };
    if (r.isFailure()) return r.v;
    return cmd[1];
}
