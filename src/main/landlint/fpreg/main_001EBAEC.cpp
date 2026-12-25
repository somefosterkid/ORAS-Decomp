//@flags: fpreg
//! 0x001EBAEC sub_main_001EBAEC
#include "types.h"
#include "main/Unk_Slots_001EB290.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" Unk_SlotHead_001EB290 *sub_main_0045E2C4(u32, u32);

static __forceinline u16 *Slot(Unk_Slots_001EB290 *self, u32 i)
{
    if (i >= 32) {
        sub_00126174(0, 0, 0);
        return reinterpret_cast<u16 *>(self->m_slots[0]);
    }
    return reinterpret_cast<u16 *>(self->m_slots[i]);
}
static __forceinline u8 Used(Unk_Slots_001EB290 *self, u32 i)
{
    if (i >= 32) {
        sub_00126174(0, 0, 0);
        return self->m_used[0];
    }
    return self->m_used[i];
}

extern "C" void sub_main_001EBAEC(Unk_Slots_001EB290 *self, u32 index)
{
    u16 *slot = Slot(self, index);
    Unk_SlotHead_001EB290 *rec = sub_main_0045E2C4(self->m_unk_08, index);
    switch (Used(self, index)) {
    default:
        sub_00126174(0, 0, 0);
    case 0:
    case 1:
        rec->m_id = 0;
        rec->m_flag = 0;
        break;
    case 2:
        if (*slot != rec->m_id) {
            rec->m_id = *slot;
        rec->m_flag = 0;
        }
        break;
    case 3:
    case 4:
        rec->m_id = *slot;
        rec->m_flag = 0;
        break;
    }
}
