//@flags: fpreg
//! 0x00355F38 sub_main_00355F38
#include "types.h"
#include "nw/lyt/Pane.h"
#include "main/Unk_main_00355F38.h"

extern "C" nw::lyt::Pane *sub_004C9138(void *set, u32 index);
extern "C" const u8 data_006173C0[];

static __forceinline nw::lyt::Pane *CastPane(nw::lyt::Pane *pane, nw::lyt::Pane *const &none) {
    const nw::ut::RuntimeTypeInfo *type = reinterpret_cast<const nw::ut::RuntimeTypeInfo *>(data_006173C0);
    if (pane && pane->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return pane;
    }
    return none;
}

extern "C" void sub_main_00355F38(Unk_main_00355F38 *self, bool visible) {
    bool visible_s = visible;
    if (self->m_4 == 0) {
        return;
    }
    nw::lyt::Pane *pane = sub_004C9138(self->m_4, self->m_78);
    pane->SetVisible(visible);
    if (!(visible_s)) {
        return;
    }
    nw::lyt::PaneList &children = pane->m_children;
    nw::lyt::PaneList::Iterator it = children.GetBeginIter(), end = children.GetEndIter();
    nw::lyt::Pane *none = 0;
    while (it != end) {
        CastPane(&*it, none)->SetVisible(true);
        ++it;
    }
}
