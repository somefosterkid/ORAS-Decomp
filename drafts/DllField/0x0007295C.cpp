//@flags: fpreg
//! DllField:0x0007295C sub_DllField_0007295C
#include "types.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "nw/lyt/Pane.h"

extern const nw::ut::RuntimeTypeInfo data_006173C0;
static __forceinline void SetFlag(u8 &flag, int visible) { flag = (flag & 0xFE) | visible; }

extern "C" void sub_DllField_0007295C(void *self, int index, int id, int visible) {
    nw::lyt::Pane *pane = reinterpret_cast<nw::lyt::Pane *>(sub_DllField_00001300(*reinterpret_cast<void **>(reinterpret_cast<u8 *>(self) + index * 8 + 0x98), id));
    SetFlag(pane->m_flag, visible);
    nw::lyt::PaneList::Iterator end = pane->m_children.GetEndIter();
    nw::lyt::PaneList::Iterator it = pane->m_children.GetBeginIter();
    for (;;) {
        if (!(it != end)) break;
        nw::lyt::Pane *child = nw::ut::CheckedCastOrNull(&*it, &data_006173C0);
        child->m_flag = (child->m_flag & 0xFE) | visible;
        ++it;
    }
}
