//@flags: fpreg
#include "types.h"
#include "nw/lyt/Material.h"

//! 0x00329154 sub_main_00329154
extern "C" void sub_main_00329154(nw::lyt::Material *self) {
    nw::lyt::AnimLinkIter it = self->m_animList.Begin();
    if (it != self->m_animList.End()) {
        do {
        if (!it->m_disabled) {
            it->m_transform->Animate(it->m_index, self);
        }
        ++it;
        } while (it != self->m_animList.End());
    }
}
