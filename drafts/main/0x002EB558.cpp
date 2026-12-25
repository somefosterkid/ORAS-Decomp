//! 0x002EB558 sub_main_002EB558
#include "types.h"
#include "main/Unk_VertexLight_002EB558.h"
#include "main/Unk_002EB558_2.h"

static __forceinline Unk_ResVertexLight_002EB558 *CastRes(Unk_Block0D0 *const &res) {
    if (res && (0x40000222 & ~res->m_0) == 0) {
        return static_cast<Unk_ResVertexLight_002EB558 *>(res);
    }
    return 0;
}

extern "C" void sub_main_002EB558(Unk_SceneNode_002EB558 *parent, Unk_Block0D0 *res, u32 arg, Unk_Heap *heap) {
    Unk_ResVertexLight_002EB558 *src = CastRes(res);
    Unk_VertexLight_002EB558 *light = new (heap->Alloc(sizeof(Unk_VertexLight_002EB558), 4)) Unk_VertexLight_002EB558(heap, src, arg);
    light->CloneSource(heap);
    Unk_SceneNode_002EB558 *node = reinterpret_cast<Unk_SceneNode_002EB558 *>(light);
    if (parent) {
        parent->AttachChild(node);
    }
    return;
}
