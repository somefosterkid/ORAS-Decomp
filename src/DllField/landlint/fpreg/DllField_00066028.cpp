//@flags: fpreg
//! DllField:0x00066028 sub_DllField_00066028
#include "types.h"
#include "main/Vec2.h"
#include "DllField/Unk_sub_DllField_00066028.h"

extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" s32 sub_DllField_00000E78(void *input, int mask, int b);
extern "C" void sub_DllField_00003910(void *obj, nw::lyt::Vec2 *out);
extern "C" s32 sub_DllField_000A1B94(u32 id);
extern "C" s32 sub_DllField_000A1BCC(u32 id);
extern "C" s32 sub_DllField_000A25C4(u32 id);
extern "C" const u8 data_DllField_000F4940[];
extern "C" const u8 data_DllField_000F4942[];
extern "C" const u8 data_DllField_000F4944[];
extern "C" const u8 data_DllField_000F4946[];

extern "C" u32 sub_DllField_00066028(void *input, void *obj, Unk_sub_DllField_00066028_Arg2 *item,
                                     Unk_sub_DllField_00066028_Arg3 *state)
{
    if (sub_DllField_000A1BCC(item->m_18) || sub_DllField_000A1B94(item->m_18) || sub_DllField_000A25C4(item->m_18) || item->m_18 == 0) {
        state->m_4 = 0;
        return 9;
    }
    u32 result = 9;
    nw::lyt::Vec2 stick;
    sub_DllField_00003910(obj, &stick);
    u32 dir;
    if (stick.x > 0.0f && stick.x <= 1.0f) {
        if (stick.y > 0.0f) {
            if (stick.x > stick.y) {
                dir = 3;
            } else {
                dir = 0;
            }
        } else {
            dir = 3;
        }
    } else if (stick.x >= -1.0f && stick.x < 0.0f) {
        if (stick.y < 0.0f) {
            if (stick.x > stick.y) {
                dir = 2;
            } else {
                dir = 1;
            }
        } else {
            dir = 2;
        }
    } else if (stick.y > 0.0f && stick.y <= 1.0f) {
        if (stick.x > 0.0f) {
            if (stick.y > stick.x) {
                dir = 0;
            } else {
                dir = 3;
            }
        } else {
            dir = 0;
        }
    } else if (stick.y >= -1.0f && stick.y < 0.0f) {
        if (stick.x < 0.0f) {
            if (stick.y > stick.x) {
                dir = 1;
            } else {
                dir = 2;
            }
        } else {
            dir = 1;
        }
    } else {
        u32 keys = 0;
        if (sub_DllField_00000E78(input, 4, 0)) {
            keys = 4;
        } else if (sub_DllField_00000E78(input, 8, 0)) {
            keys = 8;
        }
        if (sub_DllField_00000E78(input, 1, 0)) {
            keys |= 1;
        } else if (sub_DllField_00000E78(input, 2, 0)) {
            keys |= 2;
        }
        if (keys != 0) {
            if (keys == 5) {
                result = data_DllField_000F4940[sub_DllField_00000BF8(2)];
            } else if (keys == 9) {
                result = data_DllField_000F4942[sub_DllField_00000BF8(2)];
            } else if (keys == 1) {
                result = 2;
            } else if (keys == 6) {
                result = data_DllField_000F4944[sub_DllField_00000BF8(2)];
            } else if (keys == 10) {
                result = data_DllField_000F4946[sub_DllField_00000BF8(2)];
            } else if (keys == 2) {
                result = 3;
            } else if (keys == 4) {
                result = 0;
            } else if (keys == 8) {
                result = 1;
            }
        }
        state->m_4 = 0;
        return result;
    }
    if (++state->m_4 < 3) {
        return 9;
    }
    return dir;
}
