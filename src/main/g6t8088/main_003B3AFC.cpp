//! 0x003B3AFC sub_main_003B3AFC
#include "types.h"
#include "main/Unk_main_003B2DAC_Owner.h"
extern "C" u32 sub_main_004D2460(Unk_main_003B2DAC_Stats *stats);
extern "C" void sub_main_00168DCC(Unk_main_003B2DAC_Stats *stats);
extern "C" void sub_main_00168E3C(Unk_main_003B2DAC_Stats *stats);
extern "C" Unk_main_003B2DAC_Block *sub_main_00176E84(Unk_main_003B2DAC_Stats *stats, s32 which);
extern "C" void sub_main_003B3B38(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B3AFC(Unk_main_003B2DAC_Owner *self, s32 add) {
    u32 value = sub_main_004D2460(self->m_c) + add;
    if (value < 0xFF) {
        sub_main_003B3B38(self->m_c, value);
    } else {
        sub_main_003B3B38(self->m_c, 0xFF);
    }
}
