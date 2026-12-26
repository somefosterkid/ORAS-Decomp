//! 0x00323038 _ZN2nw3lyt4PaneD1Ev
#include "types.h"
#include "nw/lyt/Pane.h"
#include "nw/lyt/Material.h"
#include "Unk_main_vtable_005DBE20.h"
#include "Unk_main_vtable_005DBEA4.h"

extern "C" void sub_main_00166864(void *p);

static __forceinline void UnbindMaterials(nw::lyt::Pane *pane) {
    void *anim = 0;
    u32 count = pane->GetMaterialNum();
    for (u32 i = 0; i < count; i++) {
        nw::lyt::Material *material = pane->GetMaterial(i);
        if (material != 0) {
            material->UnbindVirt(anim);
        }
    }
    sub_0032A008(reinterpret_cast<Unk_main_005DBE20_List *>(&pane->unk_1C), anim);
}

//! 0x00323038 _ZN2nw3lyt4PaneD1Ev
nw::lyt::Pane::~Pane() {
    for (PaneNode *node = m_children.m_end.m_next; PaneList::Iterator(node) != m_children.GetEndIter();) {
        PaneNode &n = *node;
        PaneList &list = m_children;
        node = node->m_next;
        sub_00165F10(static_cast<void *>(&list), static_cast<void *>(&n));
        if ((static_cast<Pane &>(n).m_flag & 8) == 0) {
            Pane *pane = static_cast<Pane *>(&n);
            if (pane != 0) {
                pane->~Pane();
                sub_main_00166864(pane);
            }
        }
    }
    UnbindMaterials(this);
}
