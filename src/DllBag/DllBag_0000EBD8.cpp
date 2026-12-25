//! DllBag:0x0000EBD8 sub_DllBag_0000EBD8
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/sub_DllBag_00000388.h"
#include "DllBag/sub_DllBag_000003F8.h"
#include "DllBag/sub_DllBag_00000400.h"
#include "DllBag/sub_DllBag_00000478.h"
#include "DllBag/sub_DllBag_000008E8.h"
#include "DllBag/sub_DllBag_000008F0.h"

extern "C" s32 sub_DllBag_0000EBD8(Unk_DllBag_vtable_00015C68 *self, s32 value) {
    s32 value2;
    s32 value3;
    s32 result;
    Unk_DllBag_MainSystemView *view;
    Unk_DllBag_MainSystemEnv *env = &self->m_8;  // needed for the match
    view = self->m_58;
    if (sub_DllBag_00000388(view->m_58, 2) == 0) {
        value3 = sub_DllBag_00000400(view->m_58);
        value2 = sub_DllBag_000003F8(view->m_58);
        if (((value - 0x100) - 0xD2) == 0) {
            if (value3 == 0x1EC && value2 == 0) {
                result = sub_DllBag_000008E8(view->m_58);
                if (result != 0) {
                    if ((sub_DllBag_00000478(view->m_58) != 3) && (sub_DllBag_000008F0(env->m_4->m_1c) < 3U)) {
                        return 1;
                    }
                } else {
                    return result;
                }
            }
        } else if (((value - 0x200) - 0x7E) == 0) {
            if (((value3 - 0x200) - 0x81) == 0 || ((value3 - 0x200) - 0x82) == 0 || ((value3 - 0x200) - 0x85) == 0) {
                return 1;
            }
        } else if (value == 0x274) {
            if (value3 == 0x286 && value2 == 0) {
                return 1;
            }
        } else {
            if (((value - 0x200) - 0x75) == 0) {
                if (value3 == 0x286 && (value2 == 1 || value2 == 2)) {
                    return 1;
                }
            } else if ((((value - 0x200) - 0xFD) == 0) && (value3 == 0x2D0) && (value2 == 0)) {
                return 1;
            }
        }
    }
    result = 0;
    return result;
}
