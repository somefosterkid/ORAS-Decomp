//! DllBattle:0x00058B78 sub_DllBattle_00058B78
#include "types.h"

extern "C" s32 sub_DllBattle_0001E644(s32, s32, s32, s32);
extern "C" s32 sub_DllBattle_000AD9B0(s32);
extern "C" s32 sub_DllBattle_000ADA30(void);

extern "C" s32 sub_DllBattle_00058B78(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0x1E7:
        if (arg2 == 0x70) return 1;
        break;
    case 0x1ED:
        if (sub_DllBattle_000AD9B0(arg2) != 0) return 1;
        break;
    case 0x289:
        if (sub_DllBattle_000ADA30() != 0) return 1;
        break;
    case 0x17E:
        if (arg2 == 0x217) return 1;
        break;
    case 0x17F:
        if (arg2 == 0x216) return 1;
        break;
    default:
        if (sub_DllBattle_0001E644(arg0, arg1, arg2, arg0) != 0 && arg1 != 0x180) return 1;
        break;
    }
    return 0;
}
