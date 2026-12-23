#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_CURSOR_00009E24_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_CURSOR_00009E24_H
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"

struct Unk_DllPokeList_Box_00009E24;

// the list cursor with the three scroll fields this step uses
struct Unk_DllPokeList_Cursor_00009E24 : public PokeListCursor {
    u8 m_44[0xc];
    u32 m_50;
    u32 m_54;
    s32 m_58;
};

struct Unk_DllPokeList_ListData_00012400 {
    u8 m_00[0x30];
    Unk_DllPokeList_ListParam m_30[3];
};
extern "C" const Unk_DllPokeList_ListData_00012400 data_DllPokeList_00012400;
#endif
