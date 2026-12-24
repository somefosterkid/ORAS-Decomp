//@flags: fpreg
//! 0x00321F14 sub_main_00321F14
#include "types.h"
#include "main/TextBoxPane.h"

extern "C" void sub_main_00321F14(nw::lyt::Pane* pane, const void* value)
{
    if (nw::lyt::TextBoxPane* textBox = nw::ut::DynamicCast<nw::lyt::TextBoxPane>(pane)) {
        textBox->SetPtrF4(value);
    }
    for (nw::lyt::PaneList::Iterator it = pane->m_children.GetBeginIter(); it != pane->m_children.GetEndIter(); ++it) {
        sub_main_00321F14(&*it, value);
    }
}
