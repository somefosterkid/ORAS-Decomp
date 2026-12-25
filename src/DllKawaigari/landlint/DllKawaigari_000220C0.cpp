//! DllKawaigari:0x000220C0 sub_DllKawaigari_000220C0
#include "types.h"
#include "DllKawaigari/sub_DllKawaigari_000001B0.h"

extern "C" int sub_DllKawaigari_000220C0(int value, const s32 *ptr, int value2, int value3) {
    int index = value;
    int den = 0;
    int count = ptr[index];
    {  // needed for the match
        int den2 = 0;
        int value4 = 0;
        int index2 = index;
        while ((s32)((u32)value4) < (s32)((u32)value3)) {
            index = index + -1;
            bool flag = index == 0;
            index2 = index2 + 1;
            if (index >= 0) {
                flag = value2 == index2;
            }
            if (flag || (index < 0 || value2 < index2)) {
                break;
            }
            int value5 = ptr[index];
            int value6 = ptr[index2];
            value4 = value4 + 1;
            if ((value5 < count)) {
                count = value5;
            } else {
                count = count;
            }
            count = (value6 < count) ? value6 : count;
            den2 = den2 + value5;
            den = den + value6;
        }
        den2 = den2 - count * value4;
        den = den - count * value4;
        if (den < den2) {
            return sub_DllKawaigari_000001B0(den * 100, den2);
        }
        if (den > den2) {
            return sub_DllKawaigari_000001B0(den2 * 100, den);
        }
    }
    return 100;
}
