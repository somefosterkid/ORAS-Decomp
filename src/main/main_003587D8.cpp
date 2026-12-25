//! 0x003587D8 sub_main_003587D8
#include "types.h"
#include "Vec3.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"
#include "main/Unk_main_struct_003579B0.h"
extern s32 data_0057BE78[];

extern "C" void sub_main_003587D8(Unk_main_struct_003579B0 *self) {
    Vec3 sp0;
    f32 temp_s16;
    u32 var_r0;
    nw::lyt::Pane *temp_r0;
    nw::lyt::Pane *temp_r0_2;
    var_r0 = self->m_8c + self->m_80;
    if (var_r0 >= 4U) {
        var_r0 -= 4;
    }
    temp_r0 = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_74, data_0057BE78[var_r0]));
    sp0 = temp_r0->m_translate;
    temp_s16 = temp_r0->m_width;
    temp_r0_2 = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_74, 5));
    f32 rhs = temp_r0_2->m_width;
    sp0.x -= (temp_s16 + rhs) * 0.5f;
    temp_r0_2->SetTranslate(&sp0);
}
