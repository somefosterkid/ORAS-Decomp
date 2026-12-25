//@flags: fpreg
//! 0x00417608 sub_main_00417608
#include "types.h"
#include "main/Unk_WStrLen.h"
#include "main/sub_main_00417608.h"

extern "C" void sub_main_00417608(s8 *dst, s32 size, const u16 *src) {
    s8 value;
    s32 value2;
    s32 index;
    s32 i;
    s8 value3;
    s8 value4;
    s8 value5;
    s32 value6;
    s32 value7;
    s32 value8;
    const u16 *ptr;
    s8 *ptr2;
    Unk_WStrLen(src);
    if (size <= 0) {
        index = 0;
    } else {
        index = size & 1;
        for (i = 0; index > i; i += 1) {
            value8 = src[i];
            if (!((u32) (value8 - 0x61) > 0x19U)) {
                value8 -= 0x20;
            }
            value4 = (s8) value8;
            dst[i] = value4;
            if (value4 == 0) {
                return;
            }
        }
    }
    if (index >= size) {
        return;
    }
    for (;;) {
        ptr = src + index;
        value6 = ptr[0];
        if (!((u32) (value6 - 0x61) > 0x19U)) {
            value6 -= 0x20;
        }
        value3 = (s8) value6;
        dst[index] = value3;
        if (value3 != 0) {
            value7 = ptr[1];
            if (!((u32) (value7 - 0x61) > 0x19U)) {
                value7 -= 0x20;
            }
            ptr2 = dst + index;
            value5 = (s8) value7;
            value = value5;
            value2 = (s32) value > 0;
            s8 *at_2 = &ptr2[1];
            *at_2 = value;
            if (value != 0) {
                index += 2;
                value2 = size > index;
            }
            if (!value2 || value == 0) {
                return;
            }
        } else {
            return;
        }
    }
}
