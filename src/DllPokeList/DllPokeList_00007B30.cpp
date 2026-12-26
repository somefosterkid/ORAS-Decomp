//@flags: fpreg
//! DllPokeList:0x00007B30 sub_DllPokeList_00007B30
#include "types.h"
#include "DllPokeList/PokeListViewCalls.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
extern "C" void sub_DllPokeList_00007B30(Unk_DllPokeListVtable_00012A58 *self)
{
    PokeListWork *work = self->m_24;
    u8 touched = PokeListTouchedRow(work->m_3c);
    u8 row = PokeListCursorRow(work->m_3c);
    self->m_2c = touched != 7 && touched == row ? self->m_2c + 1 : 0;
}
