//@flags: fpreg
//! DllBag:0x00000EC0 sub_DllBag_00000EC0
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000001C0.h"
#include "DllBag/sub_DllBag_000001C8.h"
#include "DllBag/sub_DllBag_0000CC90.h"
#include "DllBag/sub_DllBag_0000CA88.h"
#include "DllBag/sub_DllBag_0000C0A0.h"
#include "proto/sub_DllBag_0000C104.h"
#include "proto/sub_DllBag_0000C990.h"
extern "C" void sub_DllBag_00000EC0(Unk_DllBag_vtable_00015C68 *self) {
    s32 var_r4;
    u16 temp_r8;
    u16 temp_r8_2;
    Unk_DllBag_MainSystemView *view;
    Unk_DllBag_MainSystemEnv *env;
    Unk_DllBag_vtable_00015C88 *temp_r5;
    Unk_DllBag_vtable_00015C88 *temp_r5_2;
    env = &self->m_8;
    view = self->m_58;
    sub_DllBag_0000C104(self, self->m_8.m_34);
    temp_r5 = view->m_0;
    temp_r8 = (u16) self->m_8.m_34;
    sub_DllBag_000001C0(temp_r5->m_8, 1, temp_r8 + 5, 0);
    sub_DllBag_000001C8(temp_r5->m_8, 1, temp_r8, 1, 1);
    { s32 *at_0 = &env->m_34; *at_0 = 5; }
    sub_DllBag_0000CC90(view->m_0, 5, &self->m_5c);
    temp_r5_2 = view->m_0;
    var_r4 = 0;
    temp_r8_2 = (u16) env->m_34;
    do {
        sub_DllBag_000001C0(temp_r5_2->m_8, 0, var_r4, 0);
        var_r4 += 1;
    } while (var_r4 <= 5);
    sub_DllBag_000001C8(temp_r5_2->m_8, 0, temp_r8_2, 1, 1);
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    sub_DllBag_0000C990(view->m_0, 0);
}
