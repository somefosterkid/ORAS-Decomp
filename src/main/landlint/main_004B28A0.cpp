//! 0x004B28A0 sub_main_004B28A0
#include "types.h"
#include "main/Unk_sub_main_004B2934_temp_r1.h"
#include "main/Unk_sub_main_004B2934_Arg0.h"
extern "C" s32 sub_main_002D3334(s32 *, u8 *, u32);
extern "C" s32 sub_main_004B28A0(Unk_sub_main_004B2934_Arg0 *value, u32 value2) {
    s32 value3[2];
    if (value->m_4 != 0) {
        if ((value->m_0->m_44 == 0) && (sub_main_002D3334(value3, (u8 *)value->m_0, value2) != 0)) {
            return value3[1];
        }
    }
    return 0;
}
