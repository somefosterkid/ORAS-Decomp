//@flags: O2
//! 0x0030182C sub_main_0030182C
#include "types.h"
#include "HeapNew.h"
#include "main/sub_main_0030182C.h"
#include "main/Unk_g6t5031.h"

extern "C" void sub_main_0030182C(void *block) {
    if (block == 0) {
        return;
    }
    Unk_0030182C_Heap *heap = static_cast<Unk_0030182C_Heap *>(sub_0012BCA4(static_cast<Unk_0030182C_Header *>(block)[-1].m_HeapId));
    Unk_0030182C_Header *header = static_cast<Unk_0030182C_Header *>(block) - 1;
    int id = heap->vf8();
    int want = header->m_HeapId;
    if (id != want) {
        Unk_0030182C_Heap *other;
        (other = static_cast<Unk_0030182C_Heap *>(sub_0012BCA4(header->m_HeapId)))->vf23(static_cast<u8 *>(block) - static_cast<Unk_0030182C_Header *>(block)[-1].m_Offset);
        other->vf19();
        return;
    }
    heap->vf19();
    heap->vf23(static_cast<u8 *>(block) - static_cast<Unk_0030182C_Header *>(block)[-1].m_Offset);
}
