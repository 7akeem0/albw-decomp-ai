#include "../../fable_root/x5/matched/npc_state_tmpl.h"
// NpcBase members that are not inline in the game (004C07D8 is clearState).
u32 NpcBase::getId() const { return m86c; }
void NpcBase::clearState() { clearFlags(); clearIds(); }
// The game translation unit instantiates the template for all 51 classes; two are enough here
// (armcc keeps clearState out of line from 5 call sites up).
struct Tag_006383A4 {};
template void Npc<Tag_006383A4>::finish();
template void Npc<Tag_006383A4>::start();
template void Npc<Tag_006383A4>::reset();
template void Npc<Tag_006383A4>::update();
struct Tag_00639238 {};
template void Npc<Tag_00639238>::finish();
template void Npc<Tag_00639238>::start();
template void Npc<Tag_00639238>::reset();
template void Npc<Tag_00639238>::update();
