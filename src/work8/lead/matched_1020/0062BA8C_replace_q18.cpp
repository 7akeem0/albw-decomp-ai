#include "../../fable_root/x5/matched/npc_state_tmpl.h"
// NpcBase members that are not inline in the game (004C07D8 is clearState).
u32 NpcBase::getId() const { return m86c; }
void NpcBase::clearState() { clearFlags(); clearIds(); }
// The game translation unit instantiates the template for all 51 classes; two are enough here
// (armcc keeps clearState out of line from 5 call sites up).
struct Tag_0062AE54 {};
template void Npc<Tag_0062AE54>::finish();
template void Npc<Tag_0062AE54>::start();
template void Npc<Tag_0062AE54>::reset();
template void Npc<Tag_0062AE54>::update();
struct Tag_0062BEDC {};
template void Npc<Tag_0062BEDC>::finish();
template void Npc<Tag_0062BEDC>::start();
template void Npc<Tag_0062BEDC>::reset();
template void Npc<Tag_0062BEDC>::update();
