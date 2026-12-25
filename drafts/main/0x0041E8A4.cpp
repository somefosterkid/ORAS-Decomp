//@flags: fpreg
//! 0x0041E8A4 _ZN24Unk_main_vtable_005DFA1CC1EP13Unk_main_HeapS1_jP24Unk_main_vtable_005DD5D4
#include "types.h"
#include "Unk_main_vtable_005DFA1C.h"
#include "Unk_main_vtable_005DD5D4.h"

Unk_main_vtable_005DFA1C::Unk_main_vtable_005DFA1C(Unk_main_Heap *heap, Unk_main_Heap *bufferHeap, u32 count, Unk_main_vtable_005DD5D4 *files)
{
    m_4 = files;
    m_14 = 0;
    m_18 = 0;
    m_10 = bufferHeap;
    m_8 = new (heap) Unk_main_vtable_005DD3D4(heap, bufferHeap, 0x828, count, files);
    m_c = new (heap) Unk_main_vtable_005DD22C(heap, 0x828);
    if (m_4 != 0) {
        m_4->sub_0011C844(heap, 0x5c, 0);
        m_18 = static_cast<u8 *>(sub_00123574(1 + (count >> 3), heap));
    }
}
