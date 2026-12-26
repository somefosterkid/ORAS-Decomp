//@flags: fpreg
//! 0x002F1590 sub_main_002F1590
#include "types.h"
#include "main/Unk_FragmentLight_002F1590.h"

extern "C" s32 sub_main_0031C5B4(Unk_Obj17CBase *parent, Unk_Obj17CBase *child);

extern "C" Unk_main_vtable_005DB5C8 *sub_main_002F1590(Unk_Obj17CBase *parent, Unk_Block0D0 *block, u32 arg, Unk_Heap *heap) {
    Unk_Ref<Unk_ResFragmentLight_002F1590> res = Unk_AsResFragmentLight(block);
    void *mem = heap->Alloc(sizeof(Unk_main_vtable_005DB5C8), 4);
    Unk_main_vtable_005DB5C8 *light = new (mem) Unk_main_vtable_005DB5C8(heap, res.m_p, arg);
    light->CloneSource(heap);
    if (parent) {
        sub_main_0031C5B4(parent, light);
    }
    return light;
}
