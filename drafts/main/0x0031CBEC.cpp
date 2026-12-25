//! 0x0031CBEC sub_main_0031CBEC
#include "types.h"
// typed rebuild from the game listing: a scene node's word buffer, fixed capacity or growable.
#include "nw_gfx_SceneNode_g6t888.h"

typedef nw::gfx::ArrayBuffer<nw::gfx::SceneNodeResource *> WordBuffer;

extern "C" nw::gfx::Result sub_main_0031CBEC(nw::gfx::SceneNode *node, nw::os::IAllocator *allocator) {
    nw::gfx::Result result;
    WordBuffer *buffer = 0;
    if (node->m_Description.m_IsFixedSize) {
        s32 count = node->m_Description.m_MaxChildren;
        if (count == 0) {
            void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
            if (memory != 0) {
                buffer = new (memory) WordBuffer(allocator, 0, 0);
            }
        } else {
            void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
            if (memory != 0) {
                nw::gfx::SceneNodeResource **elements = static_cast<nw::gfx::SceneNodeResource **>(allocator->Alloc(sizeof(nw::gfx::SceneNodeResource *) * count, 4));
                if (elements != 0) {
                    buffer = new (memory) WordBuffer(allocator, elements, count);
                } else {
                    allocator->Free(memory);
                }
            }
        }
    } else {
        void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
        if (memory != 0) {
            buffer = new (memory) WordBuffer(allocator);
        }
    }
    if (buffer == 0) {
        result.SetFailure();
    }
    node->m_Buffer34 = buffer;
    return result;
}
