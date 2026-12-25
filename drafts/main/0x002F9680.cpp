//@flags: fpreg
//! 0x002F9680 sub_main_002F9680
#include "types.h"
#include "main/Unk_Obj17C.h"

extern "C" Unk_Obj17CB *sub_main_002F9680(u32 arg, Unk_Heap *heap) {
    Unk_BlockOwner owner(sub_002F9940(heap, 0), heap);
    Unk_Obj17CB *o = new (heap->Alloc(sizeof(Unk_Obj17CB), 4)) Unk_Obj17CB(heap, owner.Release(), arg);
    o->CloneSource(heap);
    return o;
}
