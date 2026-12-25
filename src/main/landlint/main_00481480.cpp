//! 0x00481480 sub_main_00481480
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/sub_00397980.h"

extern "C" void sub_main_00481480(f32 param_1, Unk_main_vtable_005E118C *param_2, u32 param_3)
{
    Unk_Item_005E118C *p = param_2->ItemAt(param_3);
    if (p != 0 && p->m_1c != 0) {
        p->m_c = param_1;
        return;
    }
    sub_00397980(param_2, param_3, param_1);
    return;
}
