//@flags: fpreg
//! 0x00360F68 _ZN24Unk_main_vtable_005DD480C1EP13Unk_main_HeapS1_Pv23Unk_main_G2dLayoutSetup
#include "types.h"
#include "Unk_main_vtable_005DD480.h"

extern "C" void sub_main_00360B68(Unk_main_vtable_005DD480 *self, Unk_main_Heap *heap, Unk_main_Heap *deviceHeap, void *renderer,
                                  Unk_main_G2dLayoutSetup setup);

Unk_main_vtable_005DD480::Unk_main_vtable_005DD480(Unk_main_Heap *heap, Unk_main_Heap *deviceHeap, void *renderer,
                                                   Unk_main_G2dLayoutSetup setup)
    : m_10(0) {
    sub_main_00360B68(this, heap, deviceHeap, renderer, setup);
}
