//@flags: O2
//! DllPokeList:0x00007D48 sub_DllPokeList_00007D48
#include "types.h"
#include "DllPokeList/PokeListPageState.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "proto/sub_DllPokeList_00000264.h"

extern "C" u8 sub_DllPokeList_00007D48(PokeListPageState *state, s32 index)
{
    u8 slot = *(index + state->m_slotPage);
    u8 page = state->Page(slot);
    if (page >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        page = 0;
    }
    return data_DllPokeList_00011348[page].m_1;
}
