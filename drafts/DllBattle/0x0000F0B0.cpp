//! DllBattle:0x0000F0B0 sub_DllBattle_0000F0B0
#include "types.h"
extern "C" u32 sub_DllBattle_000003E0(u8 *, int);
extern "C" s32 sub_DllBattle_0000F0B0(u8 *arg0) {
    u8 v = arg0[0xCC];
    u32 r = sub_DllBattle_000003E0(arg0 + 0x58, 0x64);
    switch (v) {
    case 0:
        if (r < 30) v = 2; else if (r < 60) v = 1;
        break;
    default:
        if (r < 50) v = 1; else v = 2;
        break;
    case 2:
        if (r < 40) v = 1; else v = 0;
        break;
    case 1:
        if (r < 40) v = 2; else v = 0;
        break;
    }
    arg0[0xCC] = v;
    u8 *a = arg0;
    *reinterpret_cast<u8 **>(a + 0xA8) = arg0 + 0xCC;
    *reinterpret_cast<s32 *>(arg0 + 0xAC) = 1;
    return 1;
}
