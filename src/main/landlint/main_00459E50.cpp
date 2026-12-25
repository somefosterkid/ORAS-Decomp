//! 0x00459E50 sub_main_00459E50
#include "main/Unk_BoxStorage.h"
#include "DllBattle/Unk_DllBattle_ActOrder_00026F4C.h"
#include "proto/sub_main_004D2B98.h"
extern "C" void sub_main_00459E50(Unk_BoxStorage *self, Unk_main_vtable_005DE8D4 *reader, u32 box, u32 slot)
{
    if (box >= self->m_config->m_442 || slot >= 30) {
        sub_0014EA9C(0, 0, 0);
    } else {
        sub_main_004D2B98(reader, &self->m_boxes[box][slot]);
    }
}
