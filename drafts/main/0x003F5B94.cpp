//! 0x003F5B94 sub_main_003F5B94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0019C5F8(int, int);
extern "C" void sub_main_0019C600(int, undefined2 *);
extern "C" int sub_main_003F584C(u8 *, s32, s32, s32);
static inline void TwinHeld(u8 * param_1_c, int iVar1, int iVar2, int iVar2_c, u8 * param_1_c_s, const int kHeld0, int kHeld)
{
    if (((~*(uint *)(param_1_c + 14000) & kHeld) == kHeld0)) {
        {
            int sb0 = iVar1 + 0x884;
            iVar2 = sub_main_0019C5F8(*(undefined4 *)(param_1_c_s + 0x36bc),*(undefined2 *)(sb0 + 0x0));
            iVar2_c = iVar2;
            if (iVar2 == kHeld0) {
                sub_main_0019C600(*(undefined4 *)(param_1_c_s + 0x36bc),(undefined2 *)(sb0 + 0x0));
            }
        }
    }
}

static inline void TwinHeld(u8 * param_1_c, int iVar1, int iVar2, int iVar2_c) {
    int sb0 = iVar1 + 0x884;
    TwinHeld(param_1_c, iVar1, iVar2, iVar2_c, param_1_c, 0, 1);
}

extern "C" s32 sub_main_003F584C(u8 *p, s32, s32, s32);
extern "C" int sub_main_003F5B94(u8 *param_1, s32 af_p1, s32 af_p2, s32 af_p3)
{
    int iVar1;
    int iVar2;
    int iVar2_c;
    *(undefined1 *)(param_1 + 0x3c20) = 1;
    iVar1 = sub_main_003F584C(param_1, af_p1, af_p2, af_p3);
    if ((iVar1 != 0)) {
        TwinHeld(param_1, iVar1, iVar2, iVar2_c);
    }
    {
        *((undefined1 *)(param_1 + 0x3c20)) = 0;
    }
    return iVar1;
}

