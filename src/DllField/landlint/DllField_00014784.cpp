//! DllField:0x00014784 sub_DllField_00014784
#include "types.h"
#include "DllField/Unk_DllField_00014784.h"
#include "DllField/Unk_DllField_9E060_Parts.h"
#include "DllField/FmKawaigari.h"
#include "DllField/sub_DllField_00000590.h"
#include "DllField/sub_DllField_00014C44.h"

extern "C" void sub_DllField_00014784(Unk_DllField_00014784 *self)
{
    Unk_DllField_Heap *heapEe;
    Unk_DllField_Heap *heapEe_c;
    Unk_DllField_Heap *heapEd;
    void *mem;
    Unk_DllField_00014784_Params *params;
    heapEe = sub_DllField_00000278(0xee);
    heapEe_c = heapEe;
    heapEd = sub_DllField_00000278(0xed);
    sub_DllField_00000590(&self->m_heap, heapEd, heapEe_c, 0xc0, 0x10000, 0xc1, 0x60000);
    mem = sub_DllField_000001F8(0x88, self->m_heap.field_4);
    self->m_4 = mem == 0 ? 0 : (params = self->m_20, sub_DllField_00014C44(mem, &self->m_heap, params->m_0, params->m_4, params->m_8, params->m_c, params->m_10, params->m_1c, params->m_18));
    self->m_4->m_84 = self;
    self->m_4->vf8();
    self->m_24 = 1;
    return;
}
