#include "../../fable_root/x5/matched/npc_state_tmpl.h"
// NpcBase members that are not inline in the game (004C07D8 is clearState).
u32 NpcBase::getId() const { return m86c; }
void NpcBase::clearState() { clearFlags(); clearIds(); }
// The game translation unit instantiates the template for all 51 classes; two are enough here
// (armcc keeps clearState out of line from 5 call sites up).
struct Tag_00616924 {};
template void Npc<Tag_00616924>::finish();
template void Npc<Tag_00616924>::start();
template void Npc<Tag_00616924>::reset();
template void Npc<Tag_00616924>::update();
struct Tag_006177C0 {};
template void Npc<Tag_006177C0>::finish();
template void Npc<Tag_006177C0>::start();
template void Npc<Tag_006177C0>::reset();
template void Npc<Tag_006177C0>::update();
