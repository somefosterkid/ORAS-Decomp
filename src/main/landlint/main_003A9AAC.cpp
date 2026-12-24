//! 0x003A9AAC sub_main_003A9AAC
#include "types.h"
#include "Unk_main_vtable_005DE4AC.h"
#include "main/Unk_main_HeapBlock.h"

extern "C" s32 sub_main_00170BF8(void *heap, void *p);

extern "C" s32 sub_main_003A9AAC(Unk_main_vtable_005DE4AC *self, u8 *p) {
    const Unk_main_HeapBlock &h = reinterpret_cast<const Unk_main_HeapBlock *>(p)[-1];
    return sub_main_00170BF8(self->m_1c, p - h.m_4) - h.m_4;
}
