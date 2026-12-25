//@flags: fpreg
//! DllPokeList:0x00009A60 sub_DllPokeList_00009A60
#include "types.h"
#include "DllPokeList/PokeListItemCalls.h"
#include "DllPokeList/PokeListCursor.h"
#include "proto/sub_DllPokeList_00000264.h"

extern "C" Pokemon *sub_DllPokeList_00009A60(PokeListPageState *state, u32 page)
{
    if (page >= 8) {
        sub_DllPokeList_00000264(0, 0, 0);
        page = 0;
    }
    u8 slot = state->m_page[page];
    if (slot >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        slot = 0;
    }
    return sub_DllPokeList_00007D08(state, 0, data_DllPokeList_00011348[slot].m_1);
}
