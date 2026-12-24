//@flags: fpreg
//! DllPokeList:0x0000817C sub_DllPokeList_0000817C
#include "types.h"
#include "DllPokeList/PokeListCursorSteps.h"
extern "C" void sub_DllPokeList_0000817C(PokeListCursor *self, u32 k, u32 p) {
    u8 page = self->m_1c->FindSlot(p);
    self->m_1c->SetSlotPage(k, page);
    if (page != 9) {
        sub_DllPokeList_00000414(self->m_c, page);
    }
}
