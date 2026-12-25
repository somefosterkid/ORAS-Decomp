//@flags: fpreg
//! DllBattle:0x00011254 sub_DllBattle_00011254 //@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_DllBattle_6BD08.h"
#include "DllBattle/Unk_DllBattle_ActOrder_00026F4C.h"


extern "C" void sub_DllBattle_00011254(Unk_DllBattle_IdList_6BD08 *self, u8 id) {
    if (self->m_count >= 6) {
        sub_0014EA9C(0, 0, 0);
    }
    for (u32 i = 0; i < self->m_count; i++) {
        if (self->m_ids[i] == id) {
            return;
        }
    }
    self->m_ids[self->m_count++] = id;
}
