//! 0x0046C048 sub_main_0046C048
#include "types.h"
#include "main/Unk_main_FormTable_0046C048.h"

extern "C" s32 sub_main_0046C048(Unk_main_FormTable_0046C048 *self, s32 value, s32 value2, s32 value3) {
    s32 value4;
    s32 value5;
    s32 count;
    u8 value6;
    Unk_main_FormEntry_0046C048 *first = &self->m_30[value - 1];
    count = 0;
    { u8 *ptr = &first->m_3; value6 = (*ptr);  // needed for the match
    value4 = value6 & 4;
    if (value4 != 0) {
        value5 = value2 > 0;
    } else {
        value5 = value4 > 0;
    }
    if (value5) {
        if (value6 & 2) {
            count = value2 + 1;
        } else {
            count = value2;
        }
    } else if ((value3 == 1) && (value6 & 2)) {
        count = 1;
    }
    if (first->m_2 <= count) {
        count = 0;
    }
    return first->m_0 + count; }
}
