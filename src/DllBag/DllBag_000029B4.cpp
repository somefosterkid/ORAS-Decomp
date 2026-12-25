//! DllBag:0x000029B4 sub_DllBag_000029B4
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_00000368.h"
#include "DllBag/sub_DllBag_000003A8.h"
#include "DllBag/sub_DllBag_0000C824.h"
#include "DllBag/sub_DllBag_0000CA88.h"
#include "DllBag/sub_DllBag_0000C0A0.h"
#include "proto/sub_DllBag_0000C104.h"
#include "DllBag/sub_DllBag_000001E0.h"
extern "C" s32 sub_DllBag_000029B4(Unk_DllBag_vtable_00015C68 *self, s32 param_2) {
    int iVar1;
    s32 uVar2;
    Unk_DllBag_MainSystemView *view;
    {
        Unk_DllBag_MainSystemEnv *const &sb0 = &self->m_8;
        view = self->m_58;
        iVar1 = sub_DllBag_00000368(view->m_10, param_2, 0x12);
        if (iVar1 == 0) {
            sub_DllBag_000003A8(sb0->m_0->m_30, param_2, 1, self->m_5c.field_4);
        }
        uVar2 = sub_DllBag_0000C824(self, param_2);
        sub_DllBag_0000C104(self, self->m_8.m_34);
    }
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    sub_DllBag_000001E0(view->m_0->m_58, 0);
    return uVar2;
}
