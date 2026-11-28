typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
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
struct NpcX;
extern void func_0014E2A0(NpcX*, u32, void*, u32, u32, u32);
struct NpcX {u8 pad0[0x40c];NpcExecState30 state;u8 pad[0x434-0x40c-sizeof(NpcExecState30)];u32 m434;u8 pad438[4];u8 m43c[4];
  void func_0023F8D8();
};
void func_0023F828(NpcX*p){p->state.execute();func_0014E2A0(p,p->m434,p->m43c,0x4000,0,0);p->func_0023F8D8();}
