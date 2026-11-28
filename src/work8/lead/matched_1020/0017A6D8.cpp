typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
#ifndef NPC_EXEC136_GPT30_H
#define NPC_EXEC136_GPT30_H
struct ExecOwner30;
typedef void(ExecOwner30::*ExecMethod30)();
struct Timeline30 {void func_00352210(bool,f32);};
struct NpcExecState30 {
    u32 frame;s8 current,previous;u8 pad6[2];u32 count;void* names;
    Timeline30* timeline;ExecOwner30*owner;ExecMethod30*enter;ExecMethod30*exec;ExecMethod30*exit;
    void execute(){
        (owner->*exec[current])();
        ++frame;
        if(timeline)timeline->func_00352210(true,static_cast<f32>(frame));
    }
};
struct NpcExec30 {u8 pad0[0x960];NpcExecState30 state;void func_004BCAA8();void func_004BC8D8();};
#endif

void func_0017A6D8(NpcExec30* actor) {
    actor->state.execute();
    actor->func_004BCAA8();
    actor->func_004BC8D8();
}
