//@flags: fpreg
//! 0x0031C7E4 sub_main_0031C7E4
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_Model_g6t888.h"

extern "C" nw::gfx::Result sub_main_0031C7E4(nw::gfx::SceneNode *node, nw::os::IAllocator *allocator) {
    nw::gfx::SceneNode * h1_1 = node;
    bool h0_1 = node->m_Description.m_IsFixedSize;
    nw::gfx::Result result;
    nw::gfx::SceneNode ** buffer_in;
    nw::os::IAllocator * h1_0 = allocator;
    if (h0_1) {
        if (node->m_Description.m_MaxCallbacks == 0) {
            h1_1->m_Children = nw::gfx::SceneNodeChildren();
        } else {
            nw::gfx::SceneNode **buffer = static_cast<nw::gfx::SceneNode **>(allocator->Alloc(sizeof(nw::gfx::SceneNode *) * node->m_Description.m_MaxCallbacks, 0x20));
            if (buffer == 0) {
                result.SetFailure();
            }
            buffer_in = buffer;
            if (result.IsFailure()) {
                nw::gfx::Result h0 = result;
                return h0;
            }
            nw::gfx::SceneNode * node_in_2 = node;
            node_in_2->m_Children = nw::gfx::SceneNodeChildren(buffer_in, node_in_2->m_Description.m_MaxCallbacks, allocator);
        }
    } else {
        node->m_Children = nw::gfx::SceneNodeChildren(h1_0);
    }
    return result;
}
