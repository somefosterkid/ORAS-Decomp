//! 0x003B39D8 sub_main_003B39D8
#include "types.h"
#include "main/Unk_main_003B2DAC_Owner.h"
extern "C" void sub_main_00168DCC(Unk_main_003B2DAC_Stats *stats);
extern "C" void sub_main_00168E3C(Unk_main_003B2DAC_Stats *stats);
extern "C" Unk_main_003B2DAC_Block *sub_main_0016BCFC(Unk_main_003B2DAC_Stats *stats, s32 which);
extern "C" Unk_main_003B2DAC_Block *sub_main_00176E84(Unk_main_003B2DAC_Stats *stats, s32 which);
extern "C" void sub_main_003B3BD0(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B2C78(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B3AD0(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B3C44(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B3D68(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B3AA4(Unk_main_003B2DAC_Stats *stats, u8 value);
extern "C" void sub_main_003B39D8(Unk_main_003B2DAC_Owner *self, u32 which, u32 value) {
    switch (which) {
    case 0:
        if (value > 0xFF) {
            sub_main_003B3BD0(self->m_c, 0xFF);
        } else {
            sub_main_003B3BD0(self->m_c, value);
        }
        break;
    case 1:
        if (value > 0xFF) {
            sub_main_003B2C78(self->m_c, 0xFF);
        } else {
            sub_main_003B2C78(self->m_c, value);
        }
        break;
    case 2:
        if (value > 0xFF) {
            sub_main_003B3AD0(self->m_c, 0xFF);
        } else {
            sub_main_003B3AD0(self->m_c, value);
        }
        break;
    case 3:
        if (value > 0xFF) {
            sub_main_003B3C44(self->m_c, 0xFF);
        } else {
            sub_main_003B3C44(self->m_c, value);
        }
        break;
    case 4:
        if (value > 0xFF) {
            sub_main_003B3D68(self->m_c, 0xFF);
        } else {
            sub_main_003B3D68(self->m_c, value);
        }
        break;
    case 5:
        if (value > 0xFF) {
            sub_main_003B3AA4(self->m_c, 0xFF);
        } else {
            sub_main_003B3AA4(self->m_c, value);
        }
        break;
    }
}
