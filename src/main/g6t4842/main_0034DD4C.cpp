//! 0x0034DD4C sub_main_0034DD4C
#include "types.h"
#include "main/Unk_main_struct_0034D768.h"
#include "main/UnkSmallHelpers2.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"

extern "C" void sub_main_0034DD4C(Unk_main_struct_0034D768 *self, const nw::lyt::Vec2 *scale) {
    s32 id = data_005F3DC0[self->m_1c].m_0->m_8;
    if (id != 0x8B) {
        nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(self->m_8, id);
        pane->m_scale = *scale;
        pane->m_flag &= 0xCF;
    }
}
