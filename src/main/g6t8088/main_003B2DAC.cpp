//! 0x003B2DAC sub_main_003B2DAC
#include "types.h"
#include "main/Unk_main_003B2DAC_Owner.h"
extern "C" u32 sub_main_004D19C0(Unk_main_003B2DAC_Stats *stats);
extern "C" void sub_main_003B2DE8(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B2DAC(Unk_main_003B2DAC_Owner *self, s32 add) {
    u32 value = sub_main_004D19C0(self->m_c) + add;
    if (value > 0xFF) {
        sub_main_003B2DE8(self->m_c, 0xFF);
    } else {
        sub_main_003B2DE8(self->m_c, value);
    }
}
