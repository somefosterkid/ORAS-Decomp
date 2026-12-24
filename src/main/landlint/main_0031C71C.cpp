//! 0x0031C71C sub_main_0031C71C
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_AnimObject.h"
extern "C" void sub_main_0031C71C(nw::gfx::SceneNode *node) {
    nw::gfx::AnimBinding *binding = node->m_AnimBinding.m_Ptr;
    if (binding != 0) {
        for (s32 i = 0; i < binding->m_AnimObjects.Size(); i++) {
            nw::gfx::AnimObject *object = binding->m_AnimObjects[i];
            if (object != 0) {
                object->vf5();
            }
        }
    }
}
