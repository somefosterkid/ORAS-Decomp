//@flags: fpreg
//! DllPokeList:0x00006F90 sub_DllPokeList_00006F90
#include "types.h"
#include "DllPokeList/PokeListItemCalls.h"
#include "DllPokeList/PokeListCursor.h"

static __forceinline u32 Apply(PokeListCursor *self, u32 form, Pokemon *mon, u32 v) {
    PokeListPageState *work = self->m_1c;
    u32 wanted = sub_DllPokeList_000004F4(mon, v);
    if (sub_DllPokeList_000004FC(mon) != wanted) {
        sub_DllPokeList_00000504(mon, wanted);
        sub_DllPokeList_0000050C(work->m_60, mon, 1);
        if (sub_DllPokeList_00000514(mon) != 0x289) {
            return form + 1;
        }
    }
    return 0;
}
static __forceinline u32 NextForm(PokeListCursor *self, u32 slot) {
    u32 form = self->m_1c->m_slotPage[slot];
    Pokemon *mon = sub_DllPokeList_00009A60(self->m_1c, form);
    return Apply(self, form, mon, sub_DllPokeList_0000028C(mon));
}
//! DllPokeList:0x00006F90 sub_DllPokeList_00006F90
extern "C" u32 sub_DllPokeList_00006F90(PokeListCursor *pokeListCursor, u32 slot2, u32 slot3)
{
    u32 a = NextForm(pokeListCursor, slot2);
    u32 b = NextForm(pokeListCursor, slot3);
    return a | b << 8;
}
