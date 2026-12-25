//! 0x00494554 sub_main_00494554
#include "types.h"
#include "main/Unk_main_004949C0.h"
extern "C" void sub_main_00301034(void *to, const void *from, u32 size);
static __forceinline u8 *Offset(u32 n, void *p) {
    return n + reinterpret_cast<u8 *>(p);
}
static __forceinline void Move(Unk_main_004949C0_Block *block, Unk_main_004949C0_Block *to) {
    u32 bytes = block->GetBytes();
    Unk_main_004949C0_Link *prev = block->m_prev;
    Unk_main_004949C0_Link *next = block->m_next;
    sub_main_00301034(to, block, bytes);
    prev->m_next = to;
    next->m_prev = to;
}
extern "C" void sub_main_00494554(Unk_main_004949C0 *self) {
    if (self->m_flags & Unk_main_004949C0::FLAG_HOLES) {
        if (self->m_blocks.m_next != &self->m_blocks) {
            Unk_main_004949C0_Block *block = static_cast<Unk_main_004949C0_Block *>(self->m_blocks.m_next);
            Unk_main_004949C0_Block *to = reinterpret_cast<Unk_main_004949C0_Block *>(self->m_buffer);
            if (to != block) {
                Move(block, to);
                block = reinterpret_cast<Unk_main_004949C0_Block *>(self->m_buffer);
            }
            Unk_main_004949C0_Link *next = block->m_next;
            for (;;) {
                if (next == &self->m_blocks) {
                    break;
                }
                Unk_main_004949C0_Block *end = reinterpret_cast<Unk_main_004949C0_Block *>(Offset(block->GetBytes(), block));
                if (next != end) {
                    Move(static_cast<Unk_main_004949C0_Block *>(next), end);
                    next = end;
                }
                block = static_cast<Unk_main_004949C0_Block *>(next);
                next = next->m_next;
            }
        }
        self->m_flags &= ~Unk_main_004949C0::FLAG_HOLES;
    }
}
