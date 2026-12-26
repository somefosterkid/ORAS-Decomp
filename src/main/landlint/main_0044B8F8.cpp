//! 0x0044B8F8 sub_main_0044B8F8
#include "types.h"
#include "main/Unk_sub_0044B8F8_Arg0.h"
#include "main/sub_main_0015EC24.h"
#include "RemovedCall.h"

extern "C" s32 sub_main_0044B8F8(Unk_sub_0044B8F8_Arg0 *value, s32 value2) {
    s32 value3;
    s32 result;

    for (;;) {
        result = value->m_18;
        if (result == 0) {
            break;
        }
        if ((u8)value->m_0c[(u32)(sub_main_0015EC24(value->m_14, value->m_10) >> 32)].m_00 == value2) {
            result = 1;
            break;
        }
        if (value->m_18 == 0) {
            sub_removed(0, 0, 0);
        }
        if ((value->m_18 != 0) || (value->m_18 != 0)) {
            value3 = (u32)(sub_main_0015EC24(value->m_14 + 1, value->m_10) >> 32);
            value->m_18 = value->m_18 - 1;
            value->m_14 = value3;
        }
    }
    return result;
}
