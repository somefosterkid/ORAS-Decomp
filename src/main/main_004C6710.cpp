//! 0x004C6710 sub_main_004C6710
#include "types.h"
#include "main/Unk_EntryTable8.h"
#include "proto/sub_main_004C9138.h"
#include "nw/lyt/Pane.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_004C6710(Unk_EntryTable8 *table, s32 index, s32 id)
{
    s32 id_c = id;
    nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(table->m_1c[index].m_0, id_c);
    if (pane != 0) {
        s32 visible = pane->m_flag & 1;
        if (visible != 0) {
            visible = 1;
        }
        return visible;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
