//! 0x00481480 sub_main_00481480
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/sub_00397980.h"

extern "C" void sub_main_00481480(f32 value, Unk_main_vtable_005E118C *object, u32 index)
{
    Unk_Item_005E118C *p = object->ItemAt(index);
    if (p != 0 && p->m_1c != 0) {
        p->m_c = value;
        return;
    }
    sub_00397980(object, index, value);
    return;
}
