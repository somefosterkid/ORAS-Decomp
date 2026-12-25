//@flags: fpreg
//! 0x0034DC50 sub_main_0034DC50
#include "types.h"
#include "main/Unk_main_PaneOwners.h"
#include "nw/lyt/TextBox.h"
extern "C" void *sub_main_004193C4();
extern "C" f32 sub_main_00419158(void *);
extern "C" nw::lyt::TextBox *sub_main_004C8CE0(void *, s32);


extern "C" void sub_main_0034DC50(Unk_main_PaneClamp *self, f32 scale)
{
    if (self->m_8 != 0) {
        f32 k = sub_main_00419158(sub_main_004193C4());
        nw::lyt::PaneSize size(scale * 16.0f * k, scale * 19.0f);
        sub_main_004C8CE0(self->m_8, 0x50)->SetFontSize(size);
        sub_main_004C8CE0(self->m_8, 0x52)->SetFontSize(size);
    }
    if (self->m_8 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
}
