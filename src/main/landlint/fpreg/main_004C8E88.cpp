//@flags: fpreg
//! 0x004C8E88 sub_main_004C8E88
#include "types.h"
#include "main/Unk_LytHandle.h"
#include "main/Vec2.h"
extern "C" nw::lyt::Pane *sub_main_004C8B58(Unk_LytHandle *self, s32 x, s32 y, s32 bounding);
extern "C" u32 sub_main_004C8E88(Unk_LytHandle *self, s32 x, s32 y, s32 bounding)
{
    nw::lyt::Pane *pane = sub_main_004C8B58(self, x, y, bounding);
    const Unk_main_struct_00111AF4_4_BC *res = self->m_4->m_bc;
    u32 i = 0xFFFF;
    if (pane != 0) {
        i = res->FindName(pane->m_name);
        if (i == 0xFFFF) {
            return 0xFFFF;
        }
    }
    return i;
}
