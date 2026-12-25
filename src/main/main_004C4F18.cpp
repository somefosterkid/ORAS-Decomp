//! 0x004C4F18 sub_main_004C4F18
#include "types.h"
#include "main/Unk_main_004C4F18.h"

extern "C" s32 sub_main_004C4F18(Unk_main_004C4F18_Arg0 *value, s32 value2, s32 value3, Unk_main_004C4F18_Arg3 *value4) {
    s16 value5;
    s16 value6;
    s16 value7;
    s16 value8;
    s16 value9;
    s16 value10;
    s16 value11;

    value10 = value4->m_2;
    value7 = value4->m_0;
    value11 = value4->m_4 + value7;
    value9 = value4->m_6 + value10;
    if ((s32) value9 < (s32) value10) {
        value8 = value9;
        value9 = value10;
        value10 = value8;
    }
    if ((s32) value11 < (s32) value7) {
        value11 = value7;
    }
    value5 = value2 + value->m_8;
    value6 = value3 + value->m_A;
    if ((s32) (value7 - (value->m_C >> 1)) <= (s32) value5 && (s32) value5 <= (s32) (value11 + (value->m_C >> 1))) {
        if (((s32) (value10 - (value->m_E >> 1)) <= (s32) value6) && ((s32) value6 <= (s32) (value9 + (value->m_E >> 1)))) {
            return 1;
        }
        return 0;
    }
    return 0;
}
