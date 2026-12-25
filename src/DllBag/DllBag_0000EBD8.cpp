//! DllBag:0x0000EBD8 sub_DllBag_0000EBD8
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/sub_DllBag_00000388.h"
#include "DllBag/sub_DllBag_000003F8.h"
#include "DllBag/sub_DllBag_00000400.h"
#include "DllBag/sub_DllBag_00000478.h"
#include "DllBag/sub_DllBag_000008E8.h"
#include "DllBag/sub_DllBag_000008F0.h"

extern "C" s32 sub_DllBag_0000EBD8(Unk_DllBag_vtable_00015C68 *self, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    Unk_DllBag_MainSystemView *view;
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    view = self->m_58;
    if (sub_DllBag_00000388(view->m_58, 2) == 0) {
        temp_r4 = sub_DllBag_00000400(view->m_58);
        temp_r0 = sub_DllBag_000003F8(view->m_58);
        if (((arg1 - 0x100) - 0xD2) == 0) {
            if (temp_r4 == 0x1EC && temp_r0 == 0) {
                var_r0 = sub_DllBag_000008E8(view->m_58);
                if (var_r0 != 0) {
                    if ((sub_DllBag_00000478(view->m_58) != 3) && (sub_DllBag_000008F0(env->m_4->m_1c) < 3U)) {
                        return 1;
                    }
                } else {
                    return var_r0;
                }
            }
        } else if (((arg1 - 0x200) - 0x7E) == 0) {
            if (((temp_r4 - 0x200) - 0x81) == 0 || ((temp_r4 - 0x200) - 0x82) == 0 || ((temp_r4 - 0x200) - 0x85) == 0) {
                return 1;
            }
        } else if (arg1 == 0x274) {
            if (temp_r4 == 0x286 && temp_r0 == 0) {
                return 1;
            }
        } else {
            if (((arg1 - 0x200) - 0x75) == 0) {
                if (temp_r4 == 0x286 && (temp_r0 == 1 || temp_r0 == 2)) {
                    return 1;
                }
            } else if ((((arg1 - 0x200) - 0xFD) == 0) && (temp_r4 == 0x2D0) && (temp_r0 == 0)) {
                return 1;
            }
        }
    }
    var_r0 = 0;
    return var_r0;
}
