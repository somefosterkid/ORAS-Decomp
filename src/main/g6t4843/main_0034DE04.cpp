//! 0x0034DE04 sub_main_0034DE04
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_PaneOwners.h"
#include "proto/sub_main_004C9138.h"
extern "C" void sub_main_0034DE04(Unk_main_PaneClamp *self, f32 z)
{
    Vec3Init tmp(0.0f, 0.0f, 0.0f);
    Unk_RowInfo *row = data_005F3DC0[self->m_1c].m_0;
    s32 id = row->m_8;
    if (id != 0x8B) {
        nw::lyt::Pane *node = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_8, id));
        tmp.z = z;
        node->m_rotate = tmp;
        node->m_flag = (node->m_flag & 0xCF);
    }
}
