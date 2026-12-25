//@flags: fpregO2
//! 0x004C64BC sub_main_004C64BC
#include "types.h"
#include "main/sub_main_004C64BC.h"
#include "Vec3.h"
#include "main/Unk_sub_main_00358B2C.h"
#include "proto/sub_main_004C9138.h"
#include "main/sub_main_004C8C24.h"
#include "main/Layout.h"

extern "C" void sub_main_004C64BC(Vec3 *out, Unk_sub_main_00358B2C *self, u32 id)
{
    nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(self->m_4, id);
    nw::lyt::Pane *root = ((nw::lyt::Layout *)sub_main_004C8C24(self->m_4))->m_rootPane;
    f32 y = pane->m_translate.y;
    f32 z = pane->m_translate.z;
    out->x = pane->m_translate.x;
    out->y = y;
    out->z = z;
    for (;;) {
        if (!(pane = pane->m_parent, pane != 0 && pane != root)) break;
        out->x = out->x + pane->m_translate.x;
        out->y = out->y + pane->m_translate.y;
        out->z = out->z + pane->m_translate.z;
    }
}
