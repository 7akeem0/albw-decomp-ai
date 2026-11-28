#include "../../fable_root/x5/matched/npc_state_tmpl.h"
// NpcBase members that are not inline in the game (004C07D8 is clearState).
u32 NpcBase::getId() const { return m86c; }
void NpcBase::clearState() { clearFlags(); clearIds(); }
// The game translation unit instantiates the template for all 51 classes; two are enough here
// (armcc keeps clearState out of line from 5 call sites up).
struct Tag_00618654 {};
template void Npc<Tag_00618654>::finish();
template void Npc<Tag_00618654>::start();
template void Npc<Tag_00618654>::reset();
template void Npc<Tag_00618654>::update();
struct Tag_006194E8 {};
template void Npc<Tag_006194E8>::finish();
template void Npc<Tag_006194E8>::start();
template void Npc<Tag_006194E8>::reset();
template void Npc<Tag_006194E8>::update();
