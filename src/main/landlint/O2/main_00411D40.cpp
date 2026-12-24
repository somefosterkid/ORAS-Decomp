//@flags: O2
//! 0x00411D40 sub_main_00411D40
#include "types.h"
#include "main/Unk_main_004172A0.h"

extern "C" s32 sub_main_001F7AD4(void);
extern "C" s32 sub_main_001F5CCC(s32);

static __forceinline s32 GetModule(s32 result) { return (u32)(result & 0x3FC00) >> 10; }
static __forceinline s32 GetDescription(s32 result) { return (u32)(result << 22) >> 22; }
static __forceinline bool IsAtLeast(s32 result, s32 bound) { return GetDescription(result) >= bound; }
static __forceinline bool IsBelow(s32 result, s32 bound) { return GetDescription(result) < bound; }
static __forceinline bool IsAtMost(s32 result, s32 bound) { return GetDescription(result) <= bound; }

extern "C" s32 sub_main_00411D40(s32 arg0, s32 arg1) {
    sub_main_001F7AD4();
    s32 result = sub_main_001F5CCC(arg1);
    if ((s32)(result & 0x80000000) < 0) {
        if (arg0 == 0) {
            sub_main_0041554C(result);
        }
        if (GetModule(result) == 0x11 && IsAtLeast(result, 0x104) && IsBelow(result, 0x118)) {
            return 9;
        }
        if (GetModule(result) == 0x11 && IsAtLeast(result, 0x82) && IsAtMost(result, 0xB3)) {
            return 8;
        }
        if (GetModule(result) == 0x11 && IsAtLeast(result, 0x118) && IsAtMost(result, 0x14E)) {
            return 0xE;
        }
        if (GetModule(result) != 0x11 || !IsAtLeast(result, 0x64) || !IsAtMost(result, 0xB3)) {
            return 5;
        }
    }
    return 0;
}
