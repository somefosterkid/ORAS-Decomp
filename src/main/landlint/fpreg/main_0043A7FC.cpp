//@flags: fpreg
#include "Unk_main_vtable_005E02F8.h"

//! 0x0043A7FC _ZN24Unk_main_vtable_005E02F8C1EP13Unk_main_Heapjj
Unk_main_vtable_005E02F8::Unk_main_vtable_005E02F8(Unk_main_Heap *heap, u32 a2, u32 size)
    : m_4(0), m_8(0), m_14(0), m_18(0), m_24(0), m_28(0)
{
    m_1c = heap;
    m_20 = a2;
    m_c = sub_main_0012BB4C(heap, size, 8);
    m_9 = 0;
    m_10 = size;
    if (m_c == 0) {
        sub_00126174(0, 0, 0);
    }
    if (heap == 0) {
        sub_00126174(0, 0, 0);
    }
    if (a2 == 0) {
        sub_00126174(0, 0, 0);
    }
    if (m_c == 0) {
    }
    if (heap == 0) {
    }
    if (a2 != 0) {
        return;
    }
}
