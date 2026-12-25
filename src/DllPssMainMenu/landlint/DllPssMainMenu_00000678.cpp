//! DllPssMainMenu:0x00000678 sub_DllPssMainMenu_00000678
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_00000180.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001C8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001E8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000012C8.h"

static __forceinline void Set3(Unk_DllPssMainMenu_vtable_000033D0 *o, u8 v, bool a, bool b) { o->m_20->m_d = v; o->m_25 = a; o->m_26 = b; }
extern "C" void sub_DllPssMainMenu_00000678(Unk_DllPssMainMenu_vtable_000033D0 *object) {
    if (sub_DllPssMainMenu_00000180() != 0) {
        Set3(object, 1, true, false); sub_DllPssMainMenu_000001C8(object->m_4, 0);
        sub_DllPssMainMenu_000001E8(object->m_b4, 0);
        return;
    }
    object->m_24 = 4;
    sub_DllPssMainMenu_000012C8(object, 0x14F, 3);
}
