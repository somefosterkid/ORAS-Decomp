//@flags: fpreg
#include "nw/lyt/Pane.h"
#include "nw/lyt/Material.h"
using nw::lyt::Pane;
using nw::lyt::PaneList;
using nw::lyt::Material;
extern "C" bool sub_00329F7C(const char *a, const char *b);
//! 0x0032276C sub_main_0032276C
extern "C" Material *sub_main_0032276C(Pane *self, const char *name, bool bRecursive) {
    u32 num = self->GetMaterialNum();
    for (u32 i = 0; i < num; i++) {
        Material *m = self->GetMaterial(i);
        if (m && sub_00329F7C(m->m_name, name)) {
            return m;
        }
    }
    if (bRecursive) {
        for (PaneList::Iterator it = self->m_children.GetBeginIter(); it != self->m_children.GetEndIter(); ++it) {
            Pane &child = *it;
            if (Material *found = child.FindMaterialByName(name, bRecursive)) {
                return found;
            }
        }
    }
    return 0;
}
