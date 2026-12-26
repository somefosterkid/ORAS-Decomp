//! 0x0034E174 sub_main_0034E174
#include "types.h"
#include "main/Unk_main_struct_0034D768.h"
#include "main/UnkSmallHelpers2.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"

extern "C" s32 sub_main_0034E174(Unk_main_struct_0034D768 *self) {
    if (self->m_8 != 0) {
        s32 id = data_005F3DC0[self->m_1c].m_0->m_8;
        if (id != 0x8B) {
            nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(self->m_8, id);
            s32 visible = pane->m_flag & 1;
            if (visible != 0) {
                visible = 1;
            }
            return visible;
        }
    }
    return 0;
}
