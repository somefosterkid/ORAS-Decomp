//@flags: fpreg
//! DllField:0x0002C7E0 sub_DllField_0002C7E0
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "proto/sub_DllField_00000330.h"
#include "DllField/Unk_DllField_9E060_Parts.h"
#include "DllField/Unk_DllField_ArrayNew.h"
#include "DllField/Unk_DllField_vtable_00107754.h"
#include "Unk_main_vtable_005DE3BC.h"

extern "C" void sub_DllField_0002C7E0(Unk_DllField_vtable_00107754 *self, u32 count)
{
    if (self->m_80 != -1) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    Unk_DllField_Heap *heap = sub_DllField_00000278(8);
    self->m_98 = count;
    self->m_9c = new (heap) Unk_main_vtable_005DE3BC *[count];
    for (u32 i = 0; i < self->m_98; i++) {
        self->m_9c[i] = new (heap) Unk_main_vtable_005DE3BC(0x100, heap);
    }
}
