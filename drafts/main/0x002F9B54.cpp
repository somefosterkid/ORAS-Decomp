//@flags: fpreg
//! 0x002F9B54 sub_main_002F9B54
#include "types.h"
#include <new>
#include "main/Unk_Obj17C.h"
#include "main/Unk_SceneNodeAttach.h"

extern "C" Unk_main_vtable_005DB740 *sub_main_002F9B54(Unk_Obj17CBase *parent, Unk_Block0D0 *block, u32 arg, Unk_Heap *heap) {
  Unk_Obj17CBase * parent_l = parent;
    Unk_Ref<Unk_Block0D0> res = Unk_AsResHemiSphereLight(block);
    void *mem = heap->Alloc(sizeof(Unk_main_vtable_005DB740), 4);
    Unk_main_vtable_005DB740 *light = new (mem) Unk_main_vtable_005DB740(heap, res.m_p, arg);
    light->CloneSource(heap);
    if (parent_l) {
        AttachChildNode(parent_l, light);
    }
    return light;
}
