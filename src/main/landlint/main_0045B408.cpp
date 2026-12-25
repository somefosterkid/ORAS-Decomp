//! 0x0045B408 sub_main_0045B408
#include "main/sub_main_0045B7DC.h"
extern "C" void sub_main_0045B408(Unk_main_vtable_005E073C *self, s32 kind, s32 index, s32 slot, u16 *a, u8 *b, u8 *c) {
    Unk_main_TrialRecord *record = sub_main_0045B7DC(self, kind, index);
    *a = record->m_4[slot].m_0;
    *b = record->m_4[slot].m_2;
    *c = record->m_4[slot].m_3;
}
