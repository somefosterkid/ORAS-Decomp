#ifndef INCLUDE_DLLBATTLE_UNK_BATTLEACTEFFECT_H
#define INCLUDE_DLLBATTLE_UNK_BATTLEACTEFFECT_H

#include "types.h"

// The full view of the record that starts like Unk_BattleActSub: what an action effect appends to the command
// buffer (sub_DllBattle_00071934 reads it).
struct Unk_BattleActEffect {
    u16 m_00;
    u16 m_kind : 7;    // +2
    u16 m_sel : 7;     // number of argument words used
    u16 m_hasExtra : 1;
    u16 m_15 : 1;      // set on the message of request 3: bit 4 of the flow byte +0x1093 follows
    s32 m_args[7];     // +4
    s32 m_extra;       // +0x20: sent before the arguments when m_hasExtra is set
};

#endif
