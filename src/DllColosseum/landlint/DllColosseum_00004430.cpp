//! DllColosseum:0x00004430 sub_DllColosseum_00004430
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

#include "DllColosseum/Unk_DllColosseum_SlotView_00002A30.h"

extern "C" s32 sub_DllColosseum_00004430(s32 arg0) {
    switch (arg0) {
    case 0xF8:
        return 0xA;
    case 0xCE:
        return 1;
    case 0x26:
        return 0x11;
    case 0x12:
        return 0x10;
    case 0xE6:
        return 8;
    case 0xEC:
        return 9;
    case 0xF2:
        return 0xB;
    case 0x11F:
        return 0xD;
    case 0xFE:
        return 6;
    case 0x104:
        return 7;
    case 0x116:
        return 0xC;
    case 0x128:
        return 0xE;
    case 0x146:
        return 0x12;
    case 0xBC:
    case 0xD4:
        return 2;
    case 0xC2:
    case 0xDA:
        return 3;
    case 0xC8:
    case 0xE0:
        return 4;
    case 0x158:
    case 0x159:
        sub_DllColosseum_00000198(0, 0, 0);
        return 5;
    case 0x15B:
        return 0x15;
    case 0:
    case 0x23:
        return 0xF;
    case 0x152:
    case 0x156:
        return 0x13;
    case 0x150:
    case 0x154:
        return 0x14;
    case 0x153:
    case 0x155:
    case 0x157:
    case 0x15A:
    default:
        return 0;
    }
}
