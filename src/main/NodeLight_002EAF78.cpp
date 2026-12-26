//@flags: fpreg
//! 0x002EAF78 sub_main_002EAF78
#include "types.h"
#include "main/Unk_002EB558_2.h"

extern "C" Unk_ResVertexLight_002EB558 *sub_main_002EB24C(Unk_Heap *heap, const char *name);

extern "C" Unk_main_vtable_005DB4C8 *sub_main_002EAF78(u32 arg, Unk_Heap *heap) {
    Unk_HeapPtr<Unk_ResVertexLight_002EB558> res(sub_main_002EB24C(heap, 0), heap);
    void *mem = heap->Alloc(sizeof(Unk_main_vtable_005DB4C8), 4);
    Unk_main_vtable_005DB4C8 *light = new (mem) Unk_main_vtable_005DB4C8(heap, res, arg);
    light->CloneSource(heap);
    return light;
}
