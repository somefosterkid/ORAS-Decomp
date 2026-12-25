//@flags: fpreg
//! 0x0041D298 _ZN24Unk_main_vtable_005DF9ECC1EP13Unk_main_HeapS1_jP24Unk_main_vtable_005DD5D4
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF9EC.h"
#include "Unk_main_vtable_005DD5D4.h"
#include "proto/sub_0011F074.h"

Unk_main_vtable_005DF9EC::Unk_main_vtable_005DF9EC(Unk_main_Heap *heap, Unk_main_Heap *bufferHeap, u32 a3, Unk_main_vtable_005DD5D4 *files)
    : m_4(files), m_8(0), m_10(bufferHeap) {
    if (m_4 == 0) sub_0011F074(0, 0, 0);
    m_c = new (heap) Unk_main_vtable_005DD3D4(heap, bufferHeap, 0x2028, a3, files);
    if (!m_4->sub_001234B0(0x115)) {
        m_4->sub_0011C844(heap, 0x115, 0);
        m_8 = 1;
    }
}
