#ifndef DLLPCMENU_UNK_DLLPCMENU_GRIDTABLE_H
#define DLLPCMENU_UNK_DLLPCMENU_GRIDTABLE_H
#include "types.h"

// data_DllPCMenu_000030C8: the message ids of a 6 by 6 grid (DllPCMenu:0x00002424). Names unknown.
struct Unk_DllPCMenu_GridTable {
    u8 m_0[0x24];
    u32 m_24[6];  // by column
    u32 m_3C[6];  // by row
};

struct Unk_DllPCMenu_GridItem {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
};

#endif
