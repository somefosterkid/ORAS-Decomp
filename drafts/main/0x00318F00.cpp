//@flags: fpreg
//! 0x00318F00 sub_main_00318F00
#include "types.h"
// typed rebuild from the game listing: two word-array buffers, fixed (capacity count) or growable.
#include "nw_gfx_Model_g6t888.h"

typedef nw::gfx::ArrayBuffer<u32> WordBuffer;

extern "C" void sub_main_00318F00(nw::gfx::ArrayBufferPair *pair, nw::os::IAllocator *allocator, s32 count, bool fixed) {
    bool h0 = fixed;
    s32 count_s = count;
    if (h0) {
        if (count == 0) {
            nw::os::IAllocator * allocator_in = allocator;
            void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
            {
                int k0 = 0;
                pair->m_First = memory != 0 ? new (memory) WordBuffer(allocator, 0, k0) : 0;
            }
            memory = allocator_in->Alloc(sizeof(WordBuffer), 4);
            {
                int k1 = 0;
                pair->m_Second = memory != 0 ? new (memory) WordBuffer(allocator_in, 0, k1) : 0;
            }
        } else {
            void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
            WordBuffer *buffer = 0;
            void * memory_in = memory;
            if (memory_in != 0) {
                u32 *elements = static_cast<u32 *>(allocator->Alloc(sizeof(u32) * count_s, 4));
                if (elements != 0) {
                    void * h0_1 = memory_in;
                    buffer = new (h0_1) WordBuffer(allocator, elements, count_s);
                } else {
                    allocator->Free(memory_in);
                }
            }
            pair->m_First = buffer;
            buffer = 0;
            memory = allocator->Alloc(sizeof(WordBuffer), 4);
            if (memory != 0) {
                u32 *elements = static_cast<u32 *>(allocator->Alloc(sizeof(u32) * count_s, 4));
                nw::os::IAllocator * h1_1 = allocator;
                if (elements != 0) {
                    buffer = new (memory) WordBuffer(allocator, elements, count_s);
                } else {
                    h1_1->Free(memory);
                }
            }
            pair->m_Second = buffer;
        }
    } else {
        void *memory = allocator->Alloc(sizeof(WordBuffer), 4);
        pair->m_First = memory != 0 ? new (memory) WordBuffer(allocator) : 0;
        memory = allocator->Alloc(sizeof(WordBuffer), 4);
        pair->m_Second = memory != 0 ? new (memory) WordBuffer(allocator) : 0;
    }
}
