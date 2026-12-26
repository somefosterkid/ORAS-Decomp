//! 0x003D4D30 sub_main_003D4D30
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEEEC.h"
#include "main/Unk_sub_main_003D4D30_Arg0.h"

extern "C" void *sub_main_0012BB54(void *parent);

extern "C" void sub_main_003D4D30(Unk_sub_main_003D4D30_Arg0 *self) {
    void *heap = sub_main_0012BB54(self->m_18);
    new ((Unk_main_Heap *)heap) Unk_main_vtable_005DEEEC(heap);
}
