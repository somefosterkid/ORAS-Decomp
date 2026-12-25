//@flags: fpreg
//! DllPokeList:0x00009A10 sub_DllPokeList_00009A10
#include "types.h"
#include "DllPokeList/PokeListCursorSteps.h"
#include "DllPokeList/PokeListPaneCalls.h"

extern "C" Unk_main_vtable_005DE8D4 *sub_DllPokeList_00009A10(PokeListPageState *s, u32 page)
{
    return f_DllPokeList_00009A60(s, s->FindSlot(page));
}
