//@flags: fpreg
//! DllField:0x0006D1EC sub_DllField_0006D1EC
#include "types.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "nw/lyt/Pane.h"

extern const nw::ut::RuntimeTypeInfo data_006173C0;

static __forceinline void SetFlag(u8 &flag, int visible) { flag = (flag & 0xFE) | visible; }
extern "C" void sub_DllField_0006D1EC(void *self, void *layout, int id, int visible) {
    nw::lyt::Pane *pane = reinterpret_cast<nw::lyt::Pane *>(sub_DllField_00001300(layout, id));
    SetFlag(pane->m_flag, visible);
    if (visible) {
        nw::lyt::PaneList::Iterator end = pane->m_children.GetEndIter();
        nw::lyt::PaneList::Iterator it = pane->m_children.GetBeginIter();
        for (;;) {
            if (!(it != end)) break;
            nw::lyt::Pane *child = nw::ut::CheckedCastOrNull(&*it, &data_006173C0);
            child->m_flag = (child->m_flag & 0xFE) | visible;
            ++it;
        }
    }
}
