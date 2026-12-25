//! 0x003587D8 sub_main_003587D8
#include "types.h"
#include "Vec3.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"
#include "main/Unk_main_struct_003579B0.h"
extern s32 data_0057BE78[];

extern "C" void sub_main_003587D8(Unk_main_struct_003579B0 *self) {
    Vec3 translate;
    f32 width;
    u32 index;
    nw::lyt::Pane *pane;
    nw::lyt::Pane *pane2;
    index = self->m_8c + self->m_80;
    if (index >= 4U) {
        index -= 4;
    }
    pane = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_74, data_0057BE78[index]));
    translate = pane->m_translate;
    width = pane->m_width;
    pane2 = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_74, 5));
    f32 rhs = pane2->m_width;
    translate.x -= (width + rhs) * 0.5f;
    pane2->SetTranslate(&translate);
}
