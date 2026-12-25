//@flags: fpreg
//! 0x00464174 sub_main_00464174
#include "types.h"
#include "Unk_main_vtable_005E0C14.h"
#include "Unk_PointList35F0C4.h"
#include "main/Unk_main_PlayData.h"
extern s32 data_0058C6CC[];
extern "C" void sub_main_00464174(Unk_main_vtable_005E0C14 *self) {
    sub_main_003016E0(&self->m_4, 0x48);
    self->m_6 = 0;
    self->m_4 = 0;
    self->m_8 = data_0058C6CC[sub_main_0048AF80(0x60)];
    self->m_18 = Unk_main_005E0C14_Pair(self->m_8, 0);
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    self->m_2c = 0;
    self->m_30 = 0;
    self->m_34 = 0;
    self->m_38 = 0;
    self->m_3c = 0;
    self->m_40 = 0;
    self->m_44 = 0;
}
