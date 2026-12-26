//@flags: fpreg
//! 0x00443658 sub_main_00443658
#include "types.h"
#include "main/Unk_main_struct_00443658.h"

extern "C" s32 sub_main_004CF360(Unk_main_struct_00443658 *arg0, u16 *out, s32 count);
extern "C" u32 sub_main_00173F0C(const void *data, u32 size, u32 seed);

static __forceinline u16 CharValue(u16 c)
{
    if (c == '0' || c == '1') {
        return 0xFFFF;
    }
    if (c == 'I' || c == 'O') {
        return 0xFFFF;
    }
    if (c == 'W') {
        c = '0';
    } else if (c == 'Z') {
        c = 'O';
    } else if (c == 'X') {
        c = '1';
    } else if (c == 'Y') {
        c = 'I';
    }
    if (c >= '0' && c <= '9') {
        return c - '0';
    }
    return c - '7';
}

extern "C" u64 sub_main_00443658(Unk_main_struct_00443658 *self) {
    s32 i;
    u16 c;
    u16 text[0x11];
    sub_main_004CF360(self, text, 0x11);
    u64 value = 0;
    u64 head = 0;
    for (i = 0; i < 4; i++) {
        c = CharValue(text[i]);
        if (c == 0xFFFF) {
            return 0xFFFF;
        }
        head |= c;
        head <<= 5;
    }
    u64 sum = head >> 5;
    u64 check = sum >> 4;
    for (u32 j = i; j < 16; j++) {
        c = CharValue(text[j]);
        if (c == 0xFFFF) {
            return 0xFFFF;
        } else {
            value |= c;
        }
        if ((u32)(i) < 15) {
            value <<= 5;
        }
    }
    if (check != sub_main_00173F0C(&value, 8, 0xFFFF)) {
        value = 0;
    }
    return value;
}
