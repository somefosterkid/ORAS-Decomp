//@flags: fpreg
//! 0x0034AA0C _ZN24Unk_main_vtable_005DD0C0C1EP13Unk_main_HeapP24Unk_main_vtable_005DE60CS3_Pvb
#include "Unk_main_vtable_005DD0C0.h"
void sub_0046C0C4(Unk_ZukanHelper68 *drawer, Unk_main_vtable_005DE60C *heap, Unk_main_vtable_005DE60C *deviceHeap, void *gfx, u32 a4);
Unk_main_vtable_005DD0C0::Unk_main_vtable_005DD0C0(Unk_main_Heap *heap, Unk_main_vtable_005DE60C *a2, Unk_main_vtable_005DE60C *a3, void *gfx, bool a5)
    : m_14(0), m_18(0), m_19(0), m_28(0), m_30(0), m_34(0), m_3c(0), m_3d(a5) {
    void *mem = sub_001235A8(sizeof(Unk_ZukanHelper68), heap);
    m_10 = mem != 0 ? sub_0046CE1C(mem) : 0;
    sub_0046C0C4(m_10, a2, a3, gfx, 0);
    m_4 = heap;
    m_8 = a2;
    m_c = a3;
    m_38 = reinterpret_cast<Unk_BoxPokeModelListener *>(this);
}
