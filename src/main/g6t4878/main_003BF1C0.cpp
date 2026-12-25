//@flags: fpregO2
//! 0x003BF1C0 sub_main_003BF1C0
#include "types.h"
#include "main/Unk_main_g6t4878.h"
#include "main/sub_main_003AFCB8.h"
#include "main/Unk_JointChain_003C10F4.h"

extern u32 data_005A5724;
extern u32 data_005A5728;
extern u32 data_005A572C;

extern "C" Unk_main_Obj_003BF1C0 *sub_main_003BF1C0(Unk_main_Obj_003BF1C0 *self)
{
    self->m_24 = data_005A5724;
    self->m_28 = data_005A5728;
    const f32 k = 0.27240694f;
    self->m_2c = data_005A572C;
    self->m_30 = k;
    sub_main_003AFCB8(self, sub_main_002DB3DC());
    self->m_48 = 0;
    self->m_4c = 0;
    const Unk_InterestPos003C31B0 *src = sub_main_002DB3DC();
    self->m_38.m_0 = src->m_0;
    self->m_38.m_4 = src->m_4;
    self->m_38.m_8 = src->m_8;
    return self;
}
