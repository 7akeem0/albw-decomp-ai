#include "../../fable_root/x5/matched/npc_state_tmpl.h"
// NpcBase members that are not inline in the game (004C07D8 is clearState).
u32 NpcBase::getId() const { return m86c; }
void NpcBase::clearState() { clearFlags(); clearIds(); }
// The game translation unit instantiates the template for all 51 classes; two are enough here
// (armcc keeps clearState out of line from 5 call sites up).
struct Tag_0063A0CC {};
template void Npc<Tag_0063A0CC>::finish();
template void Npc<Tag_0063A0CC>::start();
template void Npc<Tag_0063A0CC>::reset();
template void Npc<Tag_0063A0CC>::update();
struct Tag_Other {};
template void Npc<Tag_Other>::finish();
template void Npc<Tag_Other>::start();
template void Npc<Tag_Other>::reset();
template void Npc<Tag_Other>::update();
