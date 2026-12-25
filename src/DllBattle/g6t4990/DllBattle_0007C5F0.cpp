//@flags: O2
//! DllBattle:0x0007C5F0 sub_DllBattle_0007C5F0
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0007C5F0.h"
#include "DllBattle/sub_DllBattle_000010C0.h"
#include "DllBattle/sub_DllBattle_000010C8.h"
#include "DllBattle/sub_DllBattle_00039DF4.h"

extern "C" void sub_DllBattle_0007C5F0(Unk_DllBattle_vtable_000E57E0 *view, s8 value2, s32 value3) {
    s8 value;
    if ((view->m_263 == value2) && (value3 == 0)) {
        return;
    }
    view->m_263 = value2;
    view->m_265 = value2;
    value = value2;
    if (view->m_1ac == 1) {
        value = 0;
        view->field_1C8->vf32(value2);
    }
    sub_DllBattle_000010C0(view->field_128, value);
    sub_DllBattle_000010C8(view->field_128, view->m_263);
    sub_DllBattle_00039DF4(view, view->m_263);
    view->field_188->vf32(view->m_263);
    view->field_18C->vf32(view->m_263);
}
