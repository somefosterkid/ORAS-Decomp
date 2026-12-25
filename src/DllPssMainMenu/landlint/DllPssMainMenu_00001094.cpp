//! DllPssMainMenu:0x00001094 sub_DllPssMainMenu_00001094
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_00000188.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002B8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002C0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002C8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_00001BC4.h"

extern "C" void sub_DllPssMainMenu_00001094(Unk_DllPssMainMenu_vtable_000033D0 *object) {
    Unk_main_Heap *heap;
    Unk_main_Heap *heap2;
    Unk_DllPssMainMenu_vtable_000033D0_Poly *poly;
    void *ptr;
    Unk_DllPssMainMenu_Params *params;
    heap = sub_DllPssMainMenu_000002B8(0xEE);
    heap2 = heap;
    sub_DllPssMainMenu_000002C0(&object->m_8, sub_DllPssMainMenu_000002B8(0xED), heap2, 0xB7, 0x18000, 0xB8, 0x80000);
    poly = static_cast<Unk_DllPssMainMenu_vtable_000033D0_Poly *>(sub_DllPssMainMenu_000002C8(0x10, object->m_8.field_4));
    if (poly != 0) {
        poly = sub_DllPssMainMenu_00000188(poly, 0x11, object->m_8.field_4);
    }
    object->m_b0 = poly;
    ptr = sub_DllPssMainMenu_000002C8(0x84, object->m_8.field_4);
    object->m_4 = ptr == 0 ? 0 : (params = object->m_20, sub_DllPssMainMenu_00001BC4(ptr, &object->m_8, object->m_b4, params->m_0, params->m_4, params->m_8, params->m_c));
    object->m_4->m_80 = object;
    object->m_4->vf8();
    sub_DllPssMainMenu_000002D0(1);
    object->m_24 = 1;
}
