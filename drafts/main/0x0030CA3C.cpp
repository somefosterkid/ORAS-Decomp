//@flags: fpreg
//! 0x0030CA3C sub_main_0030CA3C
#include "types.h"
#include "main/Unk_SceneNodeAttach.h"
#include "main/Unk_Node_0030CA3C.h"
extern "C" Unk_Node_0030CA3C *sub_main_0030CA3C(Unk_Obj17CBase *parent, Unk_Block0D0 *res, u32 arg, Unk_Heap *heap) {
    Unk_Heap * heap_self = heap;
    Unk_Block0D0 *src;
    if ((res && (0x40000042 & ~res->m_0) == 0)) {
        src = res;
    } else {
        src = 0;
    }
    Unk_Node_0030CA3C *node = new (heap->Alloc(sizeof(Unk_Node_0030CA3C), 4)) Unk_Node_0030CA3C(heap, src, arg);
    node->CloneSource(heap_self);
    Unk_Obj17CBase * parent_in = parent;
    if (parent_in) {
        Unk_Obj17CBase* a_97 = parent_in;
        AttachChildNode(a_97, node);
    }
    return node;
}
