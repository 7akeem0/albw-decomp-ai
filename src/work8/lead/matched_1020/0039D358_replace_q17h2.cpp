#include "../../tmpl17/h2/matched/sm.h"
struct Owner0;
struct O { char pad0[0x50]; u32 m50; };
extern "C" void* data_00706E20;
extern "C" void* func_0052FBA0(void*, u32);
void func_0039D358(O* p) {
  u32 h = p->m50;
  if (func_0052FBA0((char*)data_00706E20 + 0x3dbbc, h) == 0)
    ((StateMgr<Owner0>*)((char*)p + 0x40c))->changeState(2);
}
template struct StateMgr<Owner0>;
