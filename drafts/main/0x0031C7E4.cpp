//@flags: fpreg
//! 0x0031C7E4 sub_main_0031C7E4
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_Model_g6t888.h"

extern "C" nw::gfx::Result sub_main_0031C7E4(nw::gfx::SceneNode *node, nw::os::IAllocator *allocator) {
    nw::gfx::Result result;
    if (node->m_Description.m_IsFixedSize) {
        if (node->m_Description.m_MaxCallbacks == 0) {
            
            node->m_Children = nw::gfx::SceneNodeChildren();
        } else {
            nw::gfx::SceneNode **buffer = static_cast<nw::gfx::SceneNode **>(allocator->Alloc(sizeof(nw::gfx::SceneNode *) * node->m_Description.m_MaxCallbacks, 0x20));
            if (buffer == 0) {
                result.SetFailure();
            }
            nw::gfx::SceneNode ** buffer_in = buffer;
            if (result.IsFailure()) {
                return result;
            }
            nw::gfx::SceneNode * node_in_2 = node;
            node_in_2->m_Children = nw::gfx::SceneNodeChildren(buffer_in, node_in_2->m_Description.m_MaxCallbacks, allocator);
        }
    } else {
        node->m_Children = nw::gfx::SceneNodeChildren(allocator);
    }
    return result;
}
