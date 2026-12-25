//@flags: fpreg
//! DllField:0x0008B314 sub_DllField_0008B314
#include "types.h"
#include "nw/lyt/Pane.h"
#include "DllField/Unk_DllField_Obj_0001BBCC.h"
#include "DllField/sub_DllField_0008B314.h"
#include "DllField/sub_DllField_00004618.h"

extern "C" void sub_DllField_0008B314(Unk_DllField_Obj_0001FB1C *self, s32 pane, s32 visible) {
    Unk_lyt_PaneList *list = sub_DllField_00004618(self->m_18, pane);
    for (Unk_lyt_PaneList::Iterator it = list->GetBeginIter(); it != list->GetEndIter(); ++it) {
        nw::lyt::Pane *p = it->m_pane;
        p->m_flag = (p->m_flag & 0xFE) | visible;
    }
}
