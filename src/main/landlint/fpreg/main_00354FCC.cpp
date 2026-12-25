//@flags: fpreg
//! 0x00354FCC _ZN24Unk_main_vtable_005DD3D4C1EP13Unk_main_HeapS1_jjP24Unk_main_vtable_005DD5D4
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_00362878.h"
#include "Unk_main_vtable_005DD3D4.h"
#include "Unk_main_vtable_005DD044.h"

Unk_main_vtable_005DD3D4::Unk_main_vtable_005DD3D4(Unk_main_Heap *heap, Unk_main_Heap *bufferHeap, u32 size, u32 count, Unk_main_vtable_005DD5D4 *files)
: m_4(0), m_8(count) {
    m_4 = new (heap) Unk_main_vtable_005DD044 *[count];
    for (u32 i = 0; i < count; i++) {
        m_4[i] = new (heap) Unk_main_vtable_005DD044(bufferHeap, size, 0x80, files);
    }
}
