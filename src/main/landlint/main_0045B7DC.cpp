//! 0x0045B7DC sub_main_0045B7DC
#include "main/sub_main_0045B7DC.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" Unk_main_TrialRecord *sub_main_0045B7DC(Unk_main_vtable_005E073C *self, s32 kind, s32 index) {
    switch (kind) {
    case 0:
        return &self->m_4[index];
    case 1:
        return &self->m_68[index];
    default:
        sub_00126174(0, 0, 0);
        return &self->m_4[index];
    case 2:
        return &self->m_cc[index].m_head;
    }
}
