//! 0x003B3B78 sub_main_003B3B78
#include "types.h"
#include "main/Unk_main_003B2DAC_Owner.h"
extern "C" void sub_main_00168DCC(Unk_main_003B2DAC_Stats *stats);
extern "C" void sub_main_00168E3C(Unk_main_003B2DAC_Stats *stats);
extern "C" Unk_main_003B2DAC_Block *sub_main_0016BCFC(Unk_main_003B2DAC_Stats *stats, s32 which);
extern "C" Unk_main_003B2DAC_Block *sub_main_00176E84(Unk_main_003B2DAC_Stats *stats, s32 which);
extern "C" void sub_main_003B3B90(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B3B78(Unk_main_003B2DAC_Owner *self, u8 value) {
    if (value < 0xFF) {
        sub_main_003B3B90(self->m_c, value);
    } else {
        sub_main_003B3B90(self->m_c, 0xFF);
    }
}
