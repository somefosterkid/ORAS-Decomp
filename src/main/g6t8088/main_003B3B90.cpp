//! 0x003B3B90 sub_main_003B3B90
#include "types.h"
#include "main/Unk_main_003B2DAC_Owner.h"
extern "C" void sub_main_00168DCC(Unk_main_003B2DAC_Stats *stats);
extern "C" void sub_main_00168E3C(Unk_main_003B2DAC_Stats *stats);
extern "C" Unk_main_003B2DAC_Block *sub_main_0016BCFC(Unk_main_003B2DAC_Stats *stats, s32 which);
extern "C" Unk_main_003B2DAC_Block *sub_main_00176E84(Unk_main_003B2DAC_Stats *stats, s32 which);
extern "C" void sub_main_003B3B90(Unk_main_003B2DAC_Stats *stats, u8 value) {
    if (stats->m_4 == 0) {
        return;
    }
    sub_main_00168E3C(stats);
    sub_main_00176E84(stats, 1)->m_37 = value;
    sub_main_00168DCC(stats);
}
