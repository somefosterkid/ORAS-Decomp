//! 0x003B2DE8 sub_main_003B2DE8
#include "types.h"
#include "main/Unk_main_003B2DAC_Owner.h"
extern "C" void sub_main_00168DCC(Unk_main_003B2DAC_Stats *stats);
extern "C" void sub_main_00168E3C(Unk_main_003B2DAC_Stats *stats);
extern "C" Unk_main_003B2DAC_Block *sub_main_0016BCFC(Unk_main_003B2DAC_Stats *stats, s32 which);
extern "C" void sub_main_003B2DE8(Unk_main_003B2DAC_Stats *stats, u8 value) {
    sub_main_00168E3C(stats);
    sub_main_0016BCFC(stats, 1)->m_1b = value;
    sub_main_00168DCC(stats);
}
