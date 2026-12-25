//! 0x002F862C sub_main_002F862C
#include "types.h"
#include "nw_gfx_SceneTraverser.h"

extern "C" void sub_main_002F862C(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node)
{
    nw::gfx::SceneNode *sceneNode;
    nw::gfx::SceneNode *sceneNode2;
    nw::gfx::SceneNode *sceneNode3;

    nw::gfx::SceneNodeLists *b0 = self->m_Lists;
    sceneNode = node;
    sub_main_00541374(&b0->m_Arrays[0], &sceneNode);
    nw::gfx::SceneNodeLists *b1 = self->m_Lists;
    sceneNode3 = node;
    sub_main_0054104C(&b1->m_Arrays[6], &sceneNode3);
    nw::gfx::SceneNodeLists *b2 = self->m_Lists;
    sceneNode2 = node;
    if (node->m_AnimBinding.m_Ptr != 0) {
        sub_main_00541374(&b2->m_Arrays[14], &sceneNode2);
    }
}
