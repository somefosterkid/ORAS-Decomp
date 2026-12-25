//! DllSubScreenTutorial:0x00000D70 sub_DllSubScreenTutorial_00000D70
#include "types.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000D70.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000270.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_000002A0.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_000002A8.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_000002B0.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_000002B8.h"

extern "C" void sub_DllSubScreenTutorial_00000D70(Unk_DllSubScreenTutorial_vtable_000022B0 *self, s8 arg1)
{
    {
        s8 *at = &self->m_9d;
        *at = arg1;
    }
    Unk_main_vtable_005DCC40_Owned *list = self->m_10;
    if ((s32)self->m_8c >= (s32)(self->m_90 - 1)) {
        sub_DllSubScreenTutorial_000002A0(list, 6);
    } else {
        sub_DllSubScreenTutorial_000002A8(list, 6, 0);
        Unk_main_vtable_005DCC40_Owned *shown = self->m_10;
        if (arg1 != 0) {
            sub_DllSubScreenTutorial_000002B0(shown, 6, 1);
        } else {
            sub_DllSubScreenTutorial_000002B8(shown, 6, 1);
        }
    }
    if ((s32)self->m_8c <= 0) {
        sub_DllSubScreenTutorial_000002A0(self->m_10, 2);
    } else {
        sub_DllSubScreenTutorial_000002A8(self->m_10, 2, 0);
        Unk_main_vtable_005DCC40_Owned *shown = self->m_10;
        if (arg1 != 0) {
            sub_DllSubScreenTutorial_000002B0(shown, 2, 1);
        } else {
            sub_DllSubScreenTutorial_000002B8(shown, 2, 1);
        }
    }
    if ((self->m_8c == (self->m_90 - 1)) || (self->m_95 != 0)) {
        sub_DllSubScreenTutorial_00000270(self->m_window5c, 1, 0, 1, 1);
        sub_DllSubScreenTutorial_000002A8(self->m_10, 0xC, 0);
        if (arg1 != 0) {
            sub_DllSubScreenTutorial_000002B0(self->m_10, 0xC, 1);
            return;
        }
        sub_DllSubScreenTutorial_000002B8(self->m_10, 0xC, 1);
        return;
    }
    sub_DllSubScreenTutorial_00000270(self->m_window5c, 1, 1, 1, 1);
    sub_DllSubScreenTutorial_000002A0(self->m_10, 0xC);
}
