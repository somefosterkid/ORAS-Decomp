//! 0x003F398C sub_main_003F398C
#include "types.h"
#include "main/Unk_main_struct_003F398C.h"

extern "C" s32 sub_main_003F297C(u32);

extern "C" void sub_main_003F398C(Unk_main_struct_003F398C *object, s32 value, f32 arg_s0) {
    s32 value2;
    if (!((u32) (value - 3) > 0x16U)) {
        value2 = sub_main_003F297C(value);
        if (value2 == 1) {
            object->m_830 = arg_s0;
            return;
        }
        if (!(value2 != 2)) {
            object->m_834 = arg_s0;
        }
        return;
    }
    if (value == 0x9B || value == 0x9C) {
        object->m_830 = (f32) (arg_s0 * 0.004464286f * 14.0f);
    } else {
        if (value == 0x29) {
            object->m_838 = arg_s0;
            return;
        }
        if (value == 0x2D) {
            object->m_83c = arg_s0;
            return;
        }
        if (value == 0x6A || value == 0x69 || value == 0x6D) {
            object->m_840 = arg_s0;
            return;
        }
        if (value == 0x6C || value == 0x6B || value == 0x6F || value == 0x6E) {
            object->m_844 = arg_s0;
        } else {
            if (value != 0x4C && value != 0x4D && value != 0x4E && value != 0x4F) {
                return;
            }
            object->m_848 = arg_s0;
        }
    }
}
