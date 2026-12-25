//@flags: fpregO2
//! 0x004C6634 sub_main_004C6634
#include "types.h"
#include "Vec3.h"
#include "main/Unk_EntryTable8.h"
#include "proto/sub_main_004C9138.h"
#include "main/sub_main_004C8C24.h"
#include "main/Layout.h"

extern "C" void sub_main_004C6634(Vec3 *out, Unk_EntryTable8 *table, s32 index, u32 id)
{
    nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(table->m_1c[index].m_0, id);
    nw::lyt::Pane *root = ((nw::lyt::Layout *)sub_main_004C8C24(table->m_1c[index].m_0))->m_rootPane;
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
