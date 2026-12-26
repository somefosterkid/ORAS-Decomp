//@flags: fpreg
//~ 0x0031C5B4 sub_main_0031C5B4
#include "types.h"
#include "nw_gfx_SceneNodeAttach.h"
extern "C" bool sub_main_0031C5B4(nw::gfx::SceneNode *self, nw::gfx::SceneNode *child) {
    if (nw::gfx::IsBelowNode(self, child)) return false;
    return nw::gfx::AppendChildNode(&self->m_Children, child);
}
