#ifndef HOIST_UNK_DLLBATTLE_0006B618_H
#define HOIST_UNK_DLLBATTLE_0006B618_H

#include "types.h"

// g6t1096: the slot table f_DllBattle_0006B618 searches (bss at DllBattle +0x7364); fields from the game's own accesses.
class Unk_DllBattle_0006B618 {
public:
    u32 m_cursor;         // +0x000: search start index
    u16 m_id[0x60];       // +0x004: slot ids (0 ends the list)
    u32 m_value[0x60];    // +0x0C4: value stored per slot
    u8 unk_244[0x300];
    u8 m_state[0x60];     // +0x544: per-slot state 0..4
};

#endif
