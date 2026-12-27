//@flags: fpreg
//! 0x003131DC sub_main_003131DC
#include "types.h"
// typed rebuild from the game listing: Model's two word-array buffers, sized by its description
// (fixed capacity or growable); failure when either could not be made.
#include "nw_gfx_Model_g6t888.h"

typedef nw::gfx::ArrayBuffer<u32> WordBuffer;

static __forceinline void Piece1(nw::gfx::Model *model, void *memory, nw::os::IAllocator *allocator) { model->m_Buffer158 = memory != 0 ? new (memory) WordBuffer(allocator) : 0; }
extern "C" nw::gfx::Result sub_main_003131DC(nw::gfx::Model *model, nw::os::IAllocator *allocator) {
    nw::os::IAllocator * allocator_self = allocator;
    nw::gfx::Result result;
    if (model->m_Share->m_IsFixedSize) {
        if (model->m_Share->m_MaxCount == 0) {
            void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
            model->m_Buffer158 = memory != 0 ? new (memory) WordBuffer(allocator_self, 0, 0) : 0;
            memory = allocator->Alloc(sizeof(WordBuffer), 4);
            model->m_Buffer15C = memory != 0 ? new (memory) WordBuffer(allocator, 0, 0) : 0;
        } else {
            s32 count = model->m_Share->m_MaxCount;
            void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
            WordBuffer *buffer = 0;
            if (memory != 0) {
                u32 *elements = static_cast<u32 *>(allocator->Alloc(sizeof(u32) * count, 4));
                if (elements != 0) {
                    buffer = new (memory) WordBuffer(allocator, elements, count);
                } else {
                    allocator->Free(memory);
                }
            }
            model->m_Buffer158 = buffer;
            buffer = 0;
            count = model->m_Share->m_MaxCount;
            memory = allocator->Alloc(sizeof(WordBuffer), 4);
            if (memory != 0) {
                u32 *elements = static_cast<u32 *>(allocator->Alloc(sizeof(u32) * count, 4));
                u32 * h0_0 = elements;
                if (h0_0 != 0) {
                    buffer = new (memory) WordBuffer(allocator, h0_0, count);
                } else {
                    allocator->Free(memory);
                }
            }
            WordBuffer * h0_1 = buffer;
            model->m_Buffer15C = h0_1;
        }
    } else {
        void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
        Piece1(model, memory, allocator);
        memory = allocator->Alloc(sizeof(WordBuffer), 4);
        if (memory != 0) {
            model->m_Buffer15C = new (memory) WordBuffer(allocator);
        } else {
            model->m_Buffer15C = 0;
        }
    }
    if (model->m_Buffer158 == 0 || model->m_Buffer15C == 0) {
        result.SetFailure();
    }
    return result;
}
