//@flags: fpreg
//! DllField:0x0009228C sub_DllField_0009228C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010702C.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000590.h"
#include "DllField/sub_DllField_000141A8.h"
#include "DllField/sub_DllField_00000810.h"

extern "C" void sub_DllField_0009228C(Unk_DllField_vtable_0010702C *arg0) {
    Unk_main_Heap *temp_r5;
    Unk_DllField_vtable_0010704C *temp_r0_2;
    void *var_r0;
    Unk_DllField_Flagged *temp_r0;

    temp_r5 = sub_DllField_00000278(0xEE);
    sub_DllField_00000590(&arg0->m_heap, sub_DllField_00000278(0xED), temp_r5, 0xC9, 0x10000, 0xCA, 0xC0000);
    var_r0 = sub_DllField_000001F8(0x98, arg0->m_heap.field_4);
    arg0->m_4 = var_r0 == 0 ? 0 : (temp_r0 = arg0->m_20, sub_DllField_000141A8(var_r0, &arg0->m_heap, temp_r0->m_0, temp_r0->m_4, temp_r0->m_8, arg0->m_28, temp_r0->m_1d));
    arg0->m_4->m_84owner = arg0;
    temp_r0_2 = arg0->m_4;
    temp_r0_2->vf8();
    sub_DllField_00000810(1);
    arg0->m_24 = 1;
}
