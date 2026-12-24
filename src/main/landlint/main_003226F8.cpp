#include "nw/lyt/Pane.h"
#include "nw/lyt/Material.h"
using nw::lyt::Pane;
using nw::lyt::PaneList;
using nw::lyt::Material;
//! 0x003226F8 sub_main_003226F8
extern "C" void sub_main_003226F8(Pane *self, void *anim, bool bRecur) {
    self->UnbindAnimationSelf(anim);
    if (bRecur) {
        for (PaneList::Iterator it = self->m_children.GetBeginIter(); it != self->m_children.GetEndIter(); ++it) {
            Pane &child = *it;
            child.UnbindAnimation(anim, bRecur);
        }
    }
}
