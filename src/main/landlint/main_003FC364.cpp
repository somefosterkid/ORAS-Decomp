//! 0x003FC364 sub_main_003FC364
#include "types.h"
#include "main/Unk_main_003FC424.h"

extern "C" void sub_main_003FC364(Unk_main_003FC424_Holder *self, s32 a1, s8 a2) {
    Unk_main_003FC424_Slots *held = self->m_18;
    Unk_main_003FC424_Slots *slots = held;  // needed for the match
    u32 i = 0;
    for (;;) {
        if (slots->m_8[i] != 0) {
            i += 1;
            if (i >= 8U) {
                return;
            }
            continue;
        }
        slots->m_8[i] = 1;
        slots->m_10[i] = a1;
        slots->m_30[i] = a2;
        break;
    }
}
