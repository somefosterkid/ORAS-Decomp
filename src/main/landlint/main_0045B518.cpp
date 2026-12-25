//@flags: fpreg
//! 0x0045B518 sub_main_0045B518
#include "main/sub_main_0045B7DC.h"
extern "C" void sub_main_0045B518(Unk_main_vtable_005E073C *self, s32 kind, s32 index, s16 *low, s16 *mid, s16 *high) {
    Unk_main_TrialRecord *record = sub_main_0045B7DC(self, kind, index);
    *low = record->m_2 & 0x7F;
    *mid = (s16)((u32)(record->m_2 << 0x15) >> 0x1C);
    *high = (s16)((u16)record->m_2 >> 0xB);
}
