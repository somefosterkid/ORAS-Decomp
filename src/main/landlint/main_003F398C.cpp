//! 0x003F398C sub_main_003F398C
#include "types.h"
#include "main/Unk_main_struct_003F398C.h"

extern "C" s32 sub_main_003F297C(u32);

extern "C" void sub_main_003F398C(Unk_main_struct_003F398C *arg0, s32 arg1, f32 arg_s0) {
    s32 temp_r0;
    if (!((u32) (arg1 - 3) > 0x16U)) {
        temp_r0 = sub_main_003F297C(arg1);
        if (temp_r0 == 1) {
            arg0->m_830 = arg_s0;
            return;
        }
        if (!(temp_r0 != 2)) {
            arg0->m_834 = arg_s0;
        }
        return;
    }
    if (arg1 == 0x9B || arg1 == 0x9C) {
        arg0->m_830 = (f32) (arg_s0 * 0.004464286f * 14.0f);
    } else {
        if (arg1 == 0x29) {
            arg0->m_838 = arg_s0;
            return;
        }
        if (arg1 == 0x2D) {
            arg0->m_83c = arg_s0;
            return;
        }
        if (arg1 == 0x6A || arg1 == 0x69 || arg1 == 0x6D) {
            arg0->m_840 = arg_s0;
            return;
        }
        if (arg1 == 0x6C || arg1 == 0x6B || arg1 == 0x6F || arg1 == 0x6E) {
            arg0->m_844 = arg_s0;
        } else {
            if (arg1 != 0x4C && arg1 != 0x4D && arg1 != 0x4E && arg1 != 0x4F) {
                return;
            }
            arg0->m_848 = arg_s0;
        }
    }
}
