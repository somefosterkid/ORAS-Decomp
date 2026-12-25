//@flags: fpreg
//! 0x001EBED4 sub_main_001EBED4
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEE44.h"
#include "main/Unk_main_001EBED4.h"

extern "C" Unk_sub_001129FC *sub_main_001EBED4(Unk_main_001EBED4_Obj *self, s32 index, Unk_main_Heap *heap) {
 if (!self->m_C) return 0;
 if (!self->m_8->m_E14[index].m_0) return 0;
 Unk_sub_001129FC *obj = new (heap) Unk_sub_001129FC(heap);
 obj->sub_003B6024(&self->m_8->m_E14[index].m_4);
 return obj;
}
