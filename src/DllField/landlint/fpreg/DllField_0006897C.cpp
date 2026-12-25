//@flags: fpreg
//! DllField:0x0006897C sub_DllField_0006897C
#include "types.h"
#include "DllField/Unk_DllField_LayoutHolder.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "nw/lyt/Pane.h"

extern const nw::ut::RuntimeTypeInfo data_006173C0;

static __forceinline void SetFlag(u8 &flag, int visible) { flag = (flag & 0xFE) | visible; }
extern "C" void sub_DllField_0006897C(Unk_DllField_LayoutHolder *layoutHolder, int unused, int visible) {
    nw::lyt::Pane *pane = reinterpret_cast<nw::lyt::Pane *>(sub_DllField_00001300(layoutHolder->m_4, unused));
    nw::lyt::PaneList::Iterator end = pane->m_children.GetEndIter();
    SetFlag(pane->m_flag, visible);
    nw::lyt::PaneList::Iterator it = pane->m_children.GetBeginIter();
    for (;;) {
        if (!(it != end)) break;
        nw::lyt::Pane *child = nw::ut::CheckedCastOrNull(&*it, &data_006173C0);
        SetFlag(child->m_flag, visible);
        ++it;
    }
}
