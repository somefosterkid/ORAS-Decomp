//! DllBag:0x0000D904 sub_DllBag_0000D904
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "proto/sub_DllBag_0000C990.h"
#include "proto/sub_DllBag_00009DD0.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000278.h"
#include "DllBag/sub_DllBag_000002A0.h"
#include "DllBag/sub_DllBag_0000BEFC.h"
#include "DllBag/sub_DllBag_0000BF74.h"

extern "C" void sub_DllBag_0000D904(Unk_DllBag_vtable_00015C68 *self) {
    s32 var_r0;
    Unk_DllBag_MainSystemView *view;
    Unk_DllBag_vtable_00015C88 *gw;
    Unk_DllBag_MainSystemWork *work;
    Unk_DllBag_MainSystemEnv *env;

    view = self->m_58;
    env = &self->m_8;
    sub_DllBag_0000BF74(view->m_0, 0);
    gw = view->m_0;
    if (env->m_34 != 5) {
        sub_DllBag_0000BEFC(gw, 1);
    } else {
        sub_DllBag_0000C990(gw, 0);
    }
    work = self->m_8.m_0;
    if (!(env->m_34 != 5)) {
        var_r0 = sub_DllBag_000002A0(work->m_34);
    } else {
        var_r0 = sub_DllBag_00000278(work->m_30);
    }
    if (var_r0 != 0) {
        sub_DllBag_000001E0(view->m_0->m_58, 1);
    }
    sub_DllBag_000001E8(view->m_0->m_8, 2, 3, 0);
    sub_DllBag_00009DD0(self);
}
