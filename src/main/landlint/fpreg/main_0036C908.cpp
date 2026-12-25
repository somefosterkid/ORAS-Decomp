//@flags: fpreg
//! 0x0036C908 _ZN26Unk_main_FileTask_0036CCE410f_0036C908EP22Unk_main_Heap_0036CCE4jh
#include "types.h"
#include "main/Unk_main_FileTask_0036CCE4.h"
#include "Unk_main_vtable_005DD5B4.h"

void Unk_main_FileTask_0036CCE4::f_0036C908(Unk_main_Heap_0036CCE4 *heap, u32 priority, u8 operation) {
    if (m_10 != 0) return;
    m_18 = heap;
    m_14 = operation;
    m_10 = new (heap) Unk_main_vtable_005DD5B4(heap, 0x1000, this);
    m_10->sub_00139C5C(priority);
}
