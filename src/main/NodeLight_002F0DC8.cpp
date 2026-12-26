//@flags: fpreg
//! 0x002F0DC8 sub_main_002F0DC8
#include "types.h"
#include "main/Unk_FragmentLight_002F1590.h"

extern "C" Unk_ResFragmentLight_002F1590 *sub_main_002F11EC(Unk_Heap *heap, const char *name);

extern "C" Unk_main_vtable_005DB5C8 *sub_main_002F0DC8(u32 arg, Unk_Heap *heap) {
    Unk_HeapPtr<Unk_ResFragmentLight_002F1590> res(sub_main_002F11EC(heap, 0), heap);
    void *mem = heap->Alloc(sizeof(Unk_main_vtable_005DB5C8), 4);
    Unk_main_vtable_005DB5C8 *light = new (mem) Unk_main_vtable_005DB5C8(heap, res, arg);
    light->CloneSource(heap);
    return light;
}
