//@flags: fpregO2
//! 0x004C65A4 sub_main_004C65A4
#include "types.h"
#include "main/Unk_EntryTable8.h"
#include "main/sub_main_004C8B14.h"
#include "main/sub_main_004C89BC.h"
#include "proto/sub_main_004C9138.h"
#include "nw/lyt/Pane.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_004C65A4(Unk_EntryTable8 *table, s32 index, s32 id, s32 x, s32 y, s32 anyPane)
{
    s32 index_l = index;
    s32 id_c = id;
    Unk_0014D580 *res = table->GetEntry(index_l);
    s32 ready = sub_main_004C8B14(res);
    if (ready != 0) {
        if (anyPane == 0) {
            nw::lyt::Pane *pane;
            if ((pane = (nw::lyt::Pane *)sub_main_004C9138(table->GetEntry(index_l), id_c)) != 0) {
                if (pane->m_flag & 1) {
                    return sub_main_004C89BC(res, x, y, id_c);
                }
            } else {
                sub_00126174(0, 0, 0);
            }
            return 0;
        }
        return sub_main_004C89BC(res, x, y, id_c);
    }
    return ready;
}
