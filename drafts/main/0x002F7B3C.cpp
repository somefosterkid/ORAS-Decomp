//@flags: fpreg
//! 0x002F7B3C sub_main_002F7B3C
#include "types.h"
#include "main/Unk_SceneNodeAttach.h"
extern "C" Unk_Obj17CBase *sub_main_002F7B3C(Unk_Obj17CBase *parent, Unk_Block0D0 *res, u32 arg, Unk_Heap *heap) {
    Unk_Obj17CBase * parent_l = parent;
    Unk_Block0D0 * res_l = res;
    Unk_Block0D0 *res_c = res_l;
    Unk_Block0D0 * h0_0 = res_c;
    Unk_Obj17CBase *node = new (heap->Alloc(sizeof(Unk_Obj17CBase), 4)) Unk_Obj17CBase(heap, h0_0, arg);
    node->CloneSource(heap);
    if (parent_l) {
        Unk_Obj17CBase * arg1_0 = parent_l;
        Unk_Obj17CBase * node_in = node;
        AttachChildNode(arg1_0, node_in);
    }
    return node;
}
