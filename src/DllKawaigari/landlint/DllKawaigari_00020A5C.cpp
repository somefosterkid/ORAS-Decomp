//! DllKawaigari:0x00020A5C sub_DllKawaigari_00020A5C
#include "types.h"
extern "C" s32 sub_DllKawaigari_00020A5C(s32 value, const s32 *ptr, s32 value2, s32 value3) {
    s32 index = value;
    s32 value4 = 0;
    s32 count = ptr[index];
    {  // needed for the match
        s32 count2 = 0;
        s32 value5 = 0;
        s32 index2 = index;
        while ((s32)((u32)value5) < (s32)((u32)value3)) {
            index = index + -1;
            bool flag = index == 0;
            index2 = index2 + 1;
            if (index >= 0) {
                flag = value2 == index2;
            }
            if (flag || (index < 0 || value2 < index2)) {
                break;
            }
            s32 value6 = ptr[index];
            s32 value7 = ptr[index2];
            value5 = value5 + 1;
            if ((value6 < count)) {
                count = value6;
            } else {
                count = count;
            }
            count = (value7 < count) ? value7 : count;
            count2 = count2 + value6;
            value4 = value4 + value7;
        }
        count2 = count2 - count * value5;
        value4 = value4 - count * value5;
        if (value4 < count2) {
            return value4 * 100 / count2;
        }
        if (value4 > count2) {
            return count2 * 100 / value4;
        }
    }
    return 100;
}
