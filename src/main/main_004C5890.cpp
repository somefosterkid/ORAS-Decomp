//@flags: fpreg
//! 0x004C5890 sub_main_004C5890
#include "types.h"
#include "main/sub_main_004C5890.h"
#include "proto/sub_main_004C9138.h"
#include "main/sub_main_004C8C24.h"
#include "main/Layout.h"

extern "C" u32 sub_main_004C5890(Unk_sub_main_004C5390_Elem *elem)
{
    nw::lyt::Pane *first = (nw::lyt::Pane *)sub_main_004C9138(elem->m_8, elem->m_C);
    nw::lyt::Pane *second = (nw::lyt::Pane *)sub_main_004C9138(elem->m_8, elem->m_10);
    s32 visible = 1;
    if (elem->m_5E != 0) {
        nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(elem->m_8, elem->m_C);
        nw::lyt::Pane *root = ((nw::lyt::Layout *)sub_main_004C8C24(elem->m_8))->m_rootPane;
        for (;;) {
            pane = pane->m_parent;
            if (!((pane != 0) && (pane != root))) break;
            u8 *flag = &pane->m_flag;  // needed for the match
            if (!(*flag & 1)) {
                visible = 0;
            }
        }
    }
    if ((first->m_flag & 1) && (second->m_flag & 1) && (visible != 0)) {
        return 1;
    }
    return 0;
}
