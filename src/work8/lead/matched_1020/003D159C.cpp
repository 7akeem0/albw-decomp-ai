#include "../../m0/ipc.h"
extern u32 data_00716784;
struct Args { u32 a, b, c; };
u32 func_003D159C(Args args, u32* out) {
    u32* cmd = getCmdBuffer();
    cmd[0] = 0x000100C2;
    *(Args*)&cmd[1] = args;
    *(ProcessIdDesc*)&cmd[4] = ProcessIdDesc();
    Result r = { sendSyncRequest(data_00716784) };
    if (r.isFailure()) return r.v;
    *out = cmd[2];
    return cmd[1];
}
