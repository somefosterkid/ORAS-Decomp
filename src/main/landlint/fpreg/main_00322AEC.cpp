//@flags: fpreg
#include "nw/lyt/Pane.h"
#include "nw/lyt/Material.h"
using nw::lyt::Pane;
using nw::lyt::PaneList;
using nw::lyt::Material;
static inline Material *FindOwn(Pane *self, const u32 *tag) {
    u32 num = self->GetMaterialNum();
    for (u32 i = 0; i < num; i++) {
        Material *m = self->GetMaterial(i);
        if (m && m->m_nameTag == *tag) {
            return m;
        }
    }
    return 0;
}
//! 0x00322AEC sub_main_00322AEC
extern "C" Material *sub_main_00322AEC(Pane *self, const u32 *tag, bool bRecursive) {
    if (Material *own = FindOwn(self, tag)) {
        return own;
    }
    if (bRecursive) {
        for (PaneList::Iterator it = self->m_children.GetBeginIter(); it != self->m_children.GetEndIter(); ++it) {
            Pane &child = *it;
            if (Material *found = child.FindMaterialByTag(tag, bRecursive)) {
                return found;
            }
        }
    }
    return 0;
}
