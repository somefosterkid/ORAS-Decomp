//! 0x002C32BC sub_main_002C32BC
#include "types.h"
extern "C" s32 sub_main_002C3338(s32 value, s32 divisor);
extern "C" s32 sub_main_002C32BC(s32 value2, s32 value3, s32 divisor2) {
    s32 result = 0;
    switch (value3) {
    case 0:
        result = value2 / divisor2;
        break;
    case 1:
        result = value2 / (divisor2 * 2);
        break;
    case 2:
        result = sub_main_002C3338(value2 * 2, divisor2);
        break;
    }
    return result;
}
