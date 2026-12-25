//! 0x0012BF74 _ZN24Unk_main_vtable_005DE80CC1EP13Unk_main_Heap
#include "types.h"
#include "Unk_main_vtable_005DE80C.h"
#include "Unk_PointList35F0C4.h"


Unk_main_vtable_005DE80C::Unk_main_vtable_005DE80C(Unk_main_Heap *heap)
    : m_4(0), m_6(0), m_8(0)
{
    void *block = ::operator new(0x50, heap);
    if (block != 0) {
        sub_main_003016E0(block, 0x50);
    }
    m_8 = block;
}
