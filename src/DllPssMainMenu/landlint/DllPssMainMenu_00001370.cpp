//! DllPssMainMenu:0x00001370 sub_DllPssMainMenu_00001370
#include "types.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_00000180.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001C8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001D8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001E0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001E8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000001F0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000012C8.h"

extern "C" s32 sub_DllPssMainMenu_00000228(s32 a0);

static __forceinline void Set3(Unk_DllPssMainMenu_vtable_000033D0 *o, u8 v, bool a, bool b) {
    o->m_20->m_d = v;
    o->m_25 = a;
    o->m_26 = b;
}

extern "C" void sub_DllPssMainMenu_00001370(Unk_DllPssMainMenu_vtable_000033D0 *object)
{
    s32 value;
    Unk_main_FieldHolder *fieldHolder;
    value = sub_DllPssMainMenu_00000180();
    if (value == 0) {
        { u8 st = 4; object->m_24 = st; }
        sub_DllPssMainMenu_000012C8(object, 0x14f, 3);
        return;
    }
    value = sub_DllPssMainMenu_00000228(value);
    if (value != 0) {
        object->m_24 = 4;
        sub_DllPssMainMenu_000012C8(object, 0x153, 3);
        return;
    }
    fieldHolder = sub_DllPssMainMenu_000001D8();
    value = sub_DllPssMainMenu_000001E0(fieldHolder->m_1c.m_00, object->m_8.field_4);
    if (value != 0) {
        Set3(object, 9, true, false);
        sub_DllPssMainMenu_000001C8(object->m_4, 0);
        sub_DllPssMainMenu_000001E8(object->m_b4, 3);
        object->m_27 = 0;
        return;
    }
    { u8 st = 4; object->m_24 = st; }
    fieldHolder = sub_DllPssMainMenu_000001D8();
    value = sub_DllPssMainMenu_000001F0(fieldHolder->m_1c.m_00);
    if (value != 0) {
        sub_DllPssMainMenu_000012C8(object, 0xaa, 3);
        return;
    }
    sub_DllPssMainMenu_000012C8(object, 0xa8, 3);
}
