//@flags: fpreg
//! DllField:0x0006A0D0 sub_DllField_0006A0D0
#include "types.h"
#include "DllField/Unk_DllField_0006A0D0.h"

extern "C" void sub_DllField_0006A0D0(Unk_DllField_0006A0D0_Owner *self) {
    Unk_DllField_0006A0D0_Work *work = self->m_194;
    for (s32 i = 0; i < 0x15; i++) {
        Unk_DllField_0006A0D0_Slot &slot = work->m_slots[i];
        switch (slot.m_state) {
        case 1:
            if (!sub_DllField_00003A30(work->m_player)) {
                break;
            }
            if (!work->m_player->IsBusy(i) && !sub_DllField_00003A38(work->m_player, i)) {
                break;
            }
            work->m_player->Start(i, slot.m_08, slot.m_07 != 0);
            slot.m_state = 2;
        case 2:
            if (!work->m_player->IsBusy(i)) {
                break;
            }
            if (slot.m_06 == 1) {
                sub_DllField_000039C8(work->m_player, i, slot.m_00, 0, 0);
            }
            slot.m_state = 0;
            break;
        case 0:
            break;
        }
    }
}
