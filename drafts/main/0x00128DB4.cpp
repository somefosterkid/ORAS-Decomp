//@flags: O2
//! 0x00128DB4 sub_main_00128DB4
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD6AC.h"

extern "C" void sub_main_00128DB4(u32 unused, Unk_main_Heap *heap) {
    new (heap) Unk_main_vtable_005DD6AC();
}
