#include "nw/lyt/Pane.h"
#include "nw/lyt/Material.h"
using nw::lyt::Pane;
using nw::lyt::PaneList;
using nw::lyt::Material;
//! 0x003229D8 sub_main_003229D8
extern "C" Pane *sub_main_003229D8(Pane *self, const u32 *tag, bool bRecursive) {
    if (self->m_nameTag == *tag) {
        return self;
    }
    if (bRecursive) {
        for (PaneList::Iterator it = self->m_children.GetBeginIter(); it != self->m_children.GetEndIter(); ++it) {
            Pane &child = *it;
            if (Pane *found = child.FindPaneByTag(tag, bRecursive)) {
                return found;
            }
        }
    }
    return 0;
}
