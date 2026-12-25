//@flags: fpreg
//! 0x00464D20 sub_main_00464D20
#include "types.h"
#include "main/Unk_Rec28_004E7328.h"
#include "main/Unk_sub_main_00464D20.h"
extern const s32 data_0058C42C[];
extern const s32 data_0058C468[];
extern "C" void sub_main_00464D20(Unk_sub_main_00464D20 *self, bool a, bool b) {
    u32 i = sub_main_0016FACC(self->m_18, 0xf).m_rem;
    const s32 *t = self->m_d == 1 ? data_0058C468 : data_0058C42C;
    u8 v = t[i];
    if (b) self->m_f = v;
    if (a) self->m_e = self->m_f;
}
