//! 0x0031CBEC sub_main_0031CBEC
#include "types.h"
// typed rebuild from the game listing: a scene node's word buffer, fixed capacity or growable.
#include "nw_gfx_SceneNode_g6t888.h"

typedef nw::gfx::ArrayBuffer<nw::gfx::SceneNodeResource *> WordBuffer;

static inline nw::gfx::Result Part_sub_main_0031CBEC(nw::gfx::SceneNode *node, WordBuffer *buffer) {
    nw::gfx::Result result;
    if (buffer == 0) {
        result.SetFailure();
    }
    nw::gfx::SceneNode * h0 = node;
    WordBuffer * h2 = buffer;
    h0->m_Buffer34 = h2;
    return result;
}
extern "C" nw::gfx::Result sub_main_0031CBEC(nw::gfx::SceneNode *node, nw::os::IAllocator *allocator) {
    WordBuffer *buffer = 0;
    nw::os::IAllocator * h1 = allocator;
    nw::gfx::Result result;
    if (node->m_Description.m_IsFixedSize) {
        s32 count = node->m_Description.m_MaxChildren;
        if (count == 0) {
            void *memory = h1->Alloc(sizeof(WordBuffer), 4);
            if (memory != 0) {
                buffer = new (memory) WordBuffer(h1, 0, 0);
            }
        } else {
            void *memory = h1->Alloc(sizeof(WordBuffer), 4);
            if (memory != 0) {
                nw::gfx::SceneNodeResource **elements = static_cast<nw::gfx::SceneNodeResource **>(h1->Alloc(sizeof(nw::gfx::SceneNodeResource *) * count, 4));
                if (elements != 0) {
                    void * h3 = memory;
                    nw::gfx::SceneNodeResource ** h4 = elements;
                    buffer = new (h3) WordBuffer(h1, h4, count);
                } else {
                    h1->Free(memory);
                }
            }
        }
    } else {
        void *memory = h1->Alloc(sizeof(WordBuffer), 4);
        if (memory != 0) {
            buffer = new (memory) WordBuffer(h1);
        }
    }
    return Part_sub_main_0031CBEC(node, buffer);
}
