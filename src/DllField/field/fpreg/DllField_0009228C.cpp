//@flags: fpreg
//! DllField:0x0009228C sub_DllField_0009228C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010702C.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000590.h"
#include "DllField/sub_DllField_000141A8.h"
#include "DllField/sub_DllField_00000810.h"

extern "C" void sub_DllField_0009228C(Unk_DllField_vtable_0010702C *object) {
    Unk_main_Heap *heap;
    void *mem;
    Unk_DllField_Flagged *flagged;

    heap = sub_DllField_00000278(0xEE);
    sub_DllField_00000590(&object->m_heap, sub_DllField_00000278(0xED), heap, 0xC9, 0x10000, 0xCA, 0xC0000);
    mem = sub_DllField_000001F8(0x98, object->m_heap.field_4);
    object->m_4 = mem == 0 ? 0 : (flagged = object->m_20, sub_DllField_000141A8(mem, &object->m_heap, flagged->m_0, flagged->m_4, flagged->m_8, object->m_28, flagged->m_1d));
    object->m_4->m_84owner = object;
    object->m_4->vf8();
    sub_DllField_00000810(1);
    object->m_24 = 1;
}
