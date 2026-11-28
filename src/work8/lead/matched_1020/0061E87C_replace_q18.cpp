#include "../../fable_root/x5/matched/npc_state_tmpl.h"
// NpcBase members that are not inline in the game (004C07D8 is clearState).
u32 NpcBase::getId() const { return m86c; }
void NpcBase::clearState() { clearFlags(); clearIds(); }
// The game translation unit instantiates the template for all 51 classes; two are enough here
// (armcc keeps clearState out of line from 5 call sites up).
struct Tag_0061DE9C {};
template void Npc<Tag_0061DE9C>::finish();
template void Npc<Tag_0061DE9C>::start();
template void Npc<Tag_0061DE9C>::reset();
template void Npc<Tag_0061DE9C>::update();
struct Tag_0061ED30 {};
template void Npc<Tag_0061ED30>::finish();
template void Npc<Tag_0061ED30>::start();
template void Npc<Tag_0061ED30>::reset();
template void Npc<Tag_0061ED30>::update();
