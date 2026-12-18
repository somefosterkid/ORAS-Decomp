#ifndef G6_UNK_DLLBATTLE_SEQPANEL_H
#define G6_UNK_DLLBATTLE_SEQPANEL_H

#include "types.h"

// g6w427: the this of the battle-menu update pairs of clusters 15 and 26 (97C0C 9F650 928D8 974B4 A3C44 A4950):
// each is a 7-word head (pass m_e8 to the 0x1B90 import, then fall into the state machine that follows it;
// armlink wrote the tail call to the next word as a NOP). Only the offsets the heads read are known.
struct Unk_DllBattle_SeqPanel {
    u8 m_pad0[0xE8];
    u32 m_e8;   // handle passed to the 0x1B90 / 0x1B98 / 0x1BA8 imports
};

#endif
