//! 0x003B59E4 _ZN24Unk_main_vtable_005DE8D4C1EPv
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE8D4.h"

extern "C" u8 *sub_main_003B2A18(void *heap);
extern "C" Unk_main_vtable_005DE8D4_Child *sub_main_0014FBDC(void *mem);
extern "C" void sub_main_00168D50(Unk_main_vtable_005DE8D4_Child *child, u8 *data, s32 a);

Unk_main_vtable_005DE8D4::Unk_main_vtable_005DE8D4(void *heap) : m_4(0), m_8(0), m_c(0) {
    m_4 = sub_main_003B2A18(heap);
    Unk_main_vtable_005DE8D4_Child *c = (Unk_main_vtable_005DE8D4_Child *)::operator new(sizeof(Unk_main_vtable_005DE8D4_Child), (Unk_main_Heap *)heap);
    if (c != 0) {
        c = sub_main_0014FBDC(c);
    }
    m_c = c;
    sub_main_00168D50(m_c, m_4, 0);
}
