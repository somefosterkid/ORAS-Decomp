//! 0x003FC1D8 sub_main_003FC1D8
#include "types.h"
#include "main/Unk_main_003FC424.h"

extern "C" void sub_main_003FC1D8(Unk_main_003FC424_Holder *self, s16 a1, s32 a2) {
    Unk_main_003FC424_Slots *held = self->m_18;
    Unk_main_003FC424_Slots *slots = held;  // needed for the match
    u32 i = 0;
    for (;;) {
        if (slots->m_70[i] != 0) {
            i += 1;
            if (i >= 8U) {
                return;
            }
        } else {
            break;
        }
    }
    slots->m_70[i] = 1;
    slots->m_78[i] = a1;
    slots->m_88[i] = a2;
}
