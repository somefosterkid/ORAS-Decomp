//@flags: fpreg
//! 0x004782C4 sub_main_004782C4
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_005F493C.h"
#include "main/sub_main_0011FCC4.h"

extern "C" void sub_main_004782C4(Unk_main_Heap *heap, s32 mode) {
    if (mode == 0) {
        return;
    }
    u32 alt = 0;
    if (mode == 2) {
        alt = 1;
    }
    data_005F493C.m_0 = new (heap) Unk_main_vtable_005DE400(sub_main_0011FCC4(8), 0x5A, heap, alt, 5);
    data_005F493C.m_4 = new (heap) Unk_main_vtable_005DE400(sub_main_0011FCC4(8), 0x55, heap, alt, 5);
    data_005F493C.m_8 = new (heap) Unk_main_vtable_005DE400(sub_main_0011FCC4(8), 0x57, heap, alt, 5);
    data_005F493C.m_c = new (heap) Unk_main_vtable_005DE400(sub_main_0011FCC4(8), 0x56, heap, alt, 5);
}
