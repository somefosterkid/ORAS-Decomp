//@flags: O2
//! DllBag:0x00006618 sub_DllBag_00006618
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000358.h"
#include "DllBag/sub_DllBag_000005C8.h"
#include "DllBag/sub_DllBag_000005D0.h"
#include "DllBag/sub_DllBag_00008C58.h"
#include "proto/sub_DllBag_00000268.h"
extern "C" s32 sub_DllBag_00006618(Unk_DllBag_vtable_00015C68 *self, s32 value) {
    Unk_DllBag_MainSystemView *view;
    view = self->m_58;
    Unk_DllBag_MainSystemEnv *env = &self->m_8;  // needed for the match
    if (sub_DllBag_000005C8(env->m_20) != 2) {
        sub_DllBag_00000358(0x1A, value, env->m_0->m_2c, 0, 0);
        sub_DllBag_000005D0(env->m_20, 2);
        sub_DllBag_00008C58(view->m_0, 0, env->m_0->m_28, value);
        sub_DllBag_00000268(0xA0183, 0, -1, 0);
    } else {
        sub_DllBag_00008C58(view->m_0, 3, env->m_0->m_28, value);
    }
    sub_DllBag_000001E8(view->m_0->m_8, 2, 3, 0);
    self->m_8.m_3c = 0x10;
    s32 ret = 4;
    bool kHeld1 = true;
    { { Unk_DllBag_MainSystemView **mainSystemView = &self->m_58; u8 *at_1 = &(*mainSystemView)->m_2c; *at_1 = kHeld1; }  // needed for the match
}
    return ret;
}
