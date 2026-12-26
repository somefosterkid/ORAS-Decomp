//! DllPokeList:0x00007A90 sub_DllPokeList_00007A90
#include "types.h"
#include "DllPokeList/PokeListViewCalls.h"
extern "C" bool sub_DllPokeList_00007A90(PokeListCursor *self)
{
    PokeListWork *work = self->m_24;
    u8 touched = PokeListTouchedRow(work->m_3c);
    u8 row = PokeListCursorRow(work->m_3c);
    return touched != 7 && touched == row;
}
