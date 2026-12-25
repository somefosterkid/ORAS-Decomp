#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_SIDEMARKS_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_SIDEMARKS_H

#include "types.h"

// What 0x0008ED54 writes (g6t5065): a place (two words) and a set flag per side group, in the object at
// script view +0x190. The places come from the module's static data (data_DllBattle_00109364 +0xb0 and +0xc8).
struct Unk_DllBattle_SidePlace {
    u32 m_w[2];
};

// the block at SideMarks +0x288; its two flags
struct Unk_DllBattle_SideFlags {
    u8 m_pad0[0xfe];
    u8 m_fe[2];
};

struct Unk_DllBattle_SideMarks {
    u8 m_pad0[0x288];
    Unk_DllBattle_SideFlags m_288;
    u8 m_pad388[0x398 - 0x388];
    Unk_DllBattle_SidePlace m_398[2];
};

struct Unk_DllBattle_SidePlaceData {
    u8 m_pad0[0xb0];
    Unk_DllBattle_SidePlace m_b0;
    u8 m_padb8[0xc8 - 0xb8];
    Unk_DllBattle_SidePlace m_c8;
};

#endif
