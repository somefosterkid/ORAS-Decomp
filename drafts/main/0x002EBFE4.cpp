//@flags: fpreg
//! 0x002EBFE4 sub_main_002EBFE4
#include "types.h"
#include <new>
#include "Unk_main_vtable_005DB504.h"
#include "main/Unk_SceneNodeAttach.h"

extern "C" Unk_main_vtable_005DB504 *sub_main_002EBFE4(Unk_Obj17CBase *parent, Unk_Block0D0 *block, u32 arg, Unk_Heap *heap) {
  Unk_Obj17CBase * parent_l = parent;
    Unk_Ref<Unk_Block0D0> res = Unk_AsResAmbientLight(block);
    void *mem = heap->Alloc(sizeof(Unk_main_vtable_005DB504), 4);
    Unk_main_vtable_005DB504 *light = new (mem) Unk_main_vtable_005DB504(heap, res.m_p, arg);
    light->CloneSource(heap);
    if (parent_l) {
        AttachChildNode(parent_l, light);
    }
    return light;
}
