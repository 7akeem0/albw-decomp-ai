#include "../../fable_root/x5/matched/npc_state_tmpl.h"
// NpcBase members that are not inline in the game (004C07D8 is clearState).
u32 NpcBase::getId() const { return m86c; }
void NpcBase::clearState() { clearFlags(); clearIds(); }
// The game translation unit instantiates the template for all 51 classes; two are enough here
// (armcc keeps clearState out of line from 5 call sites up).
struct Tag_0061A37C {};
template void Npc<Tag_0061A37C>::finish();
template void Npc<Tag_0061A37C>::start();
template void Npc<Tag_0061A37C>::reset();
template void Npc<Tag_0061A37C>::update();
struct Tag_0061B210 {};
template void Npc<Tag_0061B210>::finish();
template void Npc<Tag_0061B210>::start();
template void Npc<Tag_0061B210>::reset();
template void Npc<Tag_0061B210>::update();
