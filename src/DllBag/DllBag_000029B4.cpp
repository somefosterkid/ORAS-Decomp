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
extern "C" s32 sub_DllBag_000029B4(Unk_DllBag_vtable_00015C68 *self, s32 value) {
    int value2;
    s32 result;
    Unk_DllBag_MainSystemView *view;
    Unk_DllBag_MainSystemEnv *const &value3 = &self->m_8;
    view = self->m_58;
    value2 = sub_DllBag_00000368(view->m_10, value, 0x12);
    if (value2 == 0) {
        sub_DllBag_000003A8(value3->m_0->m_30, value, 1, self->m_5c.field_4);
    }
    result = sub_DllBag_0000C824(self, value);
    sub_DllBag_0000C104(self, self->m_8.m_34);
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    sub_DllBag_000001E0(view->m_0->m_58, 0);
    return result;
}
