//@flags: fpreg
//! DllPokeList:0x0000998C sub_DllPokeList_0000998C
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_small_00353EDC.h"
#include "proto/sub_004D3094.h"

extern PokeListPaneRow data_DllPokeList_000116E8[];

extern "C" void sub_DllPokeList_0000998C(PokeListLayoutView *self, u32 slot, Unk_main_vtable_005DE89C *mon)
{
    void *layout = sub_004C6594(&self->m_c, 0);
    void *part = sub_004C6588(&self->m_c);
    u16 species = sub_004D3094(mon);
    if (slot >= 6) {
        sub_0014EA9C(0, 0, 0);
        slot = 0;
    }
    sub_003654DC(part, layout, data_DllPokeList_000116E8[slot].m_14, species != 0 ? 1 : 0);
}
