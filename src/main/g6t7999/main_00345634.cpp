//@flags: fpreg
//! 0x00345634 sub_main_00345634
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_00345634.h"
#include "main/sub_main_0011FCC4.h"

extern "C" void sub_main_00345634(Unk_main_00345634 *self, Unk_main_Heap *heap) {
    self->m_msgData = new (heap) Unk_main_vtable_005DE400(sub_main_0011FCC4(8), 0x46, heap, 1, 5);
    self->m_loaded = 1;
}
