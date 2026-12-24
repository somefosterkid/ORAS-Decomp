//! 0x00329EFC sub_main_00329EFC
#include "types.h"
#include "main/Unk_lyt_ShareAnim.h"
extern "C" Unk_lyt_PaneLink *sub_main_00329EFC(Unk_lyt_PaneList *list, nw::lyt::Pane *pane) {
    for (Unk_lyt_PaneList::Iterator it = list->GetBeginIter(); it != list->GetEndIter(); ++it) {
        Unk_lyt_PaneLink *p = it.Get();
        if (p->m_pane == pane) return p;
    }
    return 0;
}
