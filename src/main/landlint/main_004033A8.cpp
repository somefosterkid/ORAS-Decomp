//! 0x004033A8 sub_main_004033A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)

static inline u32 Forms_sub_main_004033A8(u32 value, u32 value2, int kHeld0, int kHeld1) {
    switch (value2) {
    case 0:
        if ((value != 0x53 && value != 0x55) && (value != 0x56 && value != 0x5e)) {
            return kHeld0;
        }
        break;
    case 1:
        if ((value != 0x54 && value != 0x57) && (value != 0x58 && value != 0x5e)) {
            return kHeld0;
        }
        break;
    case 2:
        if ((value != 0x52 && value != 0x56) && (value != 0x58 && value != 0x5f)) {
            return kHeld0;
        }
        break;
    case 3:
        if ((value != 0x51 && value != 0x55) && (value != 0x57 && value != 0x5f)) {
            return kHeld0;
        }
        break;
    case 4:
        if ((value != 0x56 && value != 0x52) && ((value != 0x53 && value != 0x5e) && value != 0x5f)) {
            return kHeld0;
        }
        break;
    case 5:
        if ((value != 0x55 && value != 0x51) && ((value != 0x53 && value != 0x5e) && value != 0x5f)) {
            return kHeld0;
        }
        break;
    case 6:
        if ((value != 0x58 && value != 0x52) && ((value != 0x54 && value != 0x5e) && value != 0x5f)) {
            return kHeld0;
        }
        break;
    case 7:
        if ((value != 0x57 && value != 0x51) && ((value != 0x54 && value != 0x5e) && value != 0x5f)) {
            return kHeld0;
        }
        break;
    default:
        return 0;
    }
    return kHeld1;
}
extern "C" u32 sub_main_004033A8(u32 value,u32 value2)
{
    int kHeld0 = 0;
    int kHeld1 = 1;
    value = value >> 0x18;
    return Forms_sub_main_004033A8(value, value2, kHeld0, kHeld1);
}

