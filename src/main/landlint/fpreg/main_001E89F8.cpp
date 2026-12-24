//@flags: fpreg
//! 0x001E89F8 sub_main_001E89F8
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "main/sub_main_00128E4C.h"
extern "C" void sub_main_001E89F8(u32 a, Unk_main_Heap *heap, u32 c) {
    Unk_main_vtable_005DD6F8 *file = new (heap) Unk_main_vtable_005DD6F8(heap, 0xAA, 1);
    sub_main_00128E4C(file, a, c);
    delete file;
}
