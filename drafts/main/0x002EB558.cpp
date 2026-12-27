//@flags: fpreg
//! 0x002EB558 sub_main_002EB558
#include "types.h"
#include <new>
#include "main/Unk_002EB558_2.h"
#include "main/Unk_SceneNodeAttach.h"

extern "C" Unk_main_vtable_005DB4C8 *sub_main_002EB558(Unk_Obj17CBase *parent, Unk_Block0D0 *block, u32 arg, Unk_Heap *heap) {
  Unk_Heap *heap_c = heap;
  Unk_Obj17CBase * parent_l = parent;
  Unk_Block0D0 * block_l = block;
  u32 arg_l = arg;
  Unk_Heap * heap_l = heap_c;
    Unk_Ref<Unk_ResVertexLight_002EB558> res = Unk_AsResVertexLight(block_l);
    void *mem = heap_l->Alloc(sizeof(Unk_main_vtable_005DB4C8), 4);
    Unk_main_vtable_005DB4C8 *light = new (mem) Unk_main_vtable_005DB4C8(heap_l, res.m_p, arg_l);
    light->CloneSource(heap_l);
    if (parent_l) {
        AttachChildNode(parent_l, light);
    }
    return light;
}
