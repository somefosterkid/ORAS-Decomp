//! DllStartMenu:0x00000858 sub_DllStartMenu_00000858
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
#include "G6T4610Objects.h"
#include "DllStartMenu/sub_DllStartMenu_00000220.h"
#include "DllStartMenu/sub_DllStartMenu_00000228.h"
#include "DllStartMenu/sub_DllStartMenu_00000230.h"

extern "C" s32 sub_DllStartMenu_00000858(Unk_DllStartMenu_vtable_000021F4 *object) {
    Unk_SM_ViewSys *viewSys;
    Unk_DllStartMenu_View *view;

    if ((sub_DllStartMenu_00000220(0x60066, -1) != 0) && (sub_DllStartMenu_00000220(0x60065, -1) != 0)) {
        view = object->m_18;
        if (view->m_b4 != 0) {
            sub_DllStartMenu_00000228(view->m_b0, view->m_b4, 0, 0);
        }
        viewSys = view->m_b0;
        if (viewSys != 0) {
            delete viewSys;
        }
        if (object->m_18 != 0) {
            delete object->m_18;
            Unk_DllStartMenu_vtable_000021F4_Poly **at_0 = &object->m_18;
            *at_0 = 0;
        }
        sub_DllStartMenu_00000230(&object->m_heap);
        return object->m_c;
    }
    return 1;
}
