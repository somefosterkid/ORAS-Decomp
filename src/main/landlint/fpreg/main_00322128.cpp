//@flags: fpreg
//! 0x00322128 sub_main_00322128
#include "types.h"
#include "nw/lyt/Pane.h"
#include "nw_ut_LinkIter.h"

extern "C" void sub_main_00322128(nw::lyt::Pane *self, u32 option) {
    for (nw::lyt::AnimLink *n = self->m_animList.Begin().m_node;
         nw::ut::LinkIter<nw::lyt::AnimLink>(n) != nw::ut::LinkIter<nw::lyt::AnimLink>(self->m_animList.End().m_node); n = n->m_next) {
        if (!n->m_disabled) {
            n->m_transform->Animate(n->m_index, self);
        }
    }
    s32 visible = self->m_flag & 1;
    if (visible != 0) visible = 1;
    if (!(option & ~visible & 1)) {
        u32 num = self->GetMaterialNum();
        for (u32 i = 0; i < num; ++i) {
            nw::lyt::Material *material = self->GetMaterial(i);
            if (material) {
                material->NotifyAnimations();
            }
        }
    }
}
