#include "nw/lyt/Pane.h"
#include "nw/lyt/Material.h"
using nw::lyt::Pane;
using nw::lyt::PaneList;
using nw::lyt::Material;
extern "C" bool sub_main_00174A88(const char *a, const char *b);
//! 0x00322668 sub_main_00322668
extern "C" Pane *sub_main_00322668(Pane *self, const char *name, bool bRecursive) {
    if (sub_main_00174A88(self->m_name, name)) {
        return self;
    }
    if (bRecursive) {
        for (PaneList::Iterator it = self->m_children.GetBeginIter(); it != self->m_children.GetEndIter(); ++it) {
            Pane &child = *it;
            if (Pane *found = child.FindPaneByName(name, bRecursive)) {
                return found;
            }
        }
    }
    return 0;
}
