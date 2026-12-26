//@flags: fpreg
//! 0x002F9680 sub_main_002F9680
#include "types.h"
#include "main/Unk_Obj17C.h"

extern "C" Unk_main_vtable_005DB740 *sub_main_002F9680(u32 arg, Unk_Heap *heap) {
    Unk_HeapPtr<Unk_Block0D0> block(sub_002F9940(heap, 0), heap);
    void *mem = heap->Alloc(sizeof(Unk_main_vtable_005DB740), 4);
    Unk_main_vtable_005DB740 *light = new (mem) Unk_main_vtable_005DB740(heap, block, arg);
    light->CloneSource(heap);
    return light;
}
