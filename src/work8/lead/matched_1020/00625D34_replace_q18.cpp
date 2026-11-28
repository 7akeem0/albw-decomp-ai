#include "../../fable_root/x5/matched/npc_state_tmpl.h"
// NpcBase members that are not inline in the game (004C07D8 is clearState).
u32 NpcBase::getId() const { return m86c; }
void NpcBase::clearState() { clearFlags(); clearIds(); }
// The game translation unit instantiates the template for all 51 classes; two are enough here
// (armcc keeps clearState out of line from 5 call sites up).
struct Tag_00625250 {};
template void Npc<Tag_00625250>::finish();
template void Npc<Tag_00625250>::start();
template void Npc<Tag_00625250>::reset();
template void Npc<Tag_00625250>::update();
struct Tag_006260FC {};
template void Npc<Tag_006260FC>::finish();
template void Npc<Tag_006260FC>::start();
template void Npc<Tag_006260FC>::reset();
template void Npc<Tag_006260FC>::update();
