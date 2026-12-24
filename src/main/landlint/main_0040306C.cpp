//! 0x0040306C sub_main_0040306C
#include "types.h"
extern "C" s32 sub_main_0040306C(u32 id, s8 *out) {
    switch (id >> 24) {
    case 0xE2:
        if (out != 0) *out = 9;
        return 1;
    case 0xFB:
        if (out != 0) *out = 9;
        return 1;
    case 0xE3:
        if (out != 0) *out = 0;
        return 1;
    case 0xE4:
        if (out != 0) *out = 1;
        return 1;
    case 0xE5:
        if (out != 0) *out = 2;
        return 1;
    case 0xE6:
        if (out != 0) *out = 3;
        return 1;
    case 0xE7:
        if (out != 0) *out = 0;
        return 1;
    case 0xE8:
        if (out != 0) *out = 1;
        return 1;
    case 0xE9:
        if (out != 0) *out = 2;
        return 1;
    case 0xEA:
        if (out != 0) *out = 3;
        return 1;
    case 0xEC:
        if (out != 0) *out = 0;
        return 1;
    case 0xED:
        if (out != 0) *out = 1;
        return 1;
    case 0xEE:
        if (out != 0) *out = 2;
        return 1;
    case 0xEF:
        if (out != 0) *out = 3;
        return 1;
    }
    return 0;
}
