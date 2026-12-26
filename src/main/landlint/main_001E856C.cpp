//! 0x001E856C sub_main_001E856C
#include "types.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_001E856C(u32 value, u32 value2) {
    s32 result;
    switch (value) {
    case 1:
        switch (value2) {
        case 0:
            result = 0x18;
            return result;
        case 1:
            return 0x19;
        case 2:
            return 0x1A;
        case 3:
            return 0x1B;
        case 4:
            return 0x1C;
        default:
            sub_00126174(0, 0, 0);
            return 0x18;
        }
    case 2:
        switch (value2) {
        case 0:
            return 0x1D;
        case 1:
            return 0x1E;
        case 2:
            return 0x1F;
        case 3:
            return 0x20;
        case 4:
            return 0x21;
        default:
            sub_00126174(0, 0, 0);
            return 0x1D;
        }
    case 3:
        if (value2 == 0) {
            result = 0xF;
            return result;
        }
        if (value2 == 1) {
            result = 0x10;
            return result;
        }
        if (value2 == 2) {
            result = 0x11;
            return result;
        }
        if (value2 == 3) {
            result = 0x12;
            return result;
        }
        sub_00126174(0, 0, 0);
        return 0xF;
    case 4:
        if (value2 == 0) {
            result = 0x13;
            return result;
        }
        if (value2 == 1) {
            result = 0x14;
            return result;
        }
        if (value2 == 2) {
            result = 0x15;
            return result;
        }
        if (value2 == 3) {
            result = 0x16;
            return result;
        }
        sub_00126174(0, 0, 0);
        return 0x13;
    case 5:
        return 0x17;
    case 6:
        if (value2 == 0) {
            result = 0x22;
            return result;
        }
        if (value2 == 1) {
            result = 0x23;
            return result;
        }
        sub_00126174(0, 0, 0);
        return 0x22;
    case 0:
    default:
        sub_00126174(0, 0, 0);
        return 0;
    }
}
