//@flags: fpregO2
//! DllBattle:0x000088A8 sub_DllBattle_000088A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
//! DllBattle:0x000088A8 sub_DllBattle_000088A8
static inline int ihget_lBattle_000088A8_0_c(int p) { return *(int *)(p + 0x84); }
extern "C" undefined4 sub_DllBattle_000088A8(u8 *param_1,undefined4 param_2,uint *param_3)
{
    u8 *param_1_c = param_1;
    uint uVar1;
    uint uVar2;
    uint uVar3;
    int iVar4;
    uVar2 = *param_3;
    iVar4 = *(int *)(param_1_c + 8);
    if (0x18 <= (uVar2 & 0xff)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar4 = iVar4 + (uVar2 & 0xff) * 4;
    if (ihget_lBattle_000088A8_0_c(iVar4) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar4 = ihget_lBattle_000088A8_0_c(iVar4);
    uVar3 = param_3[2];
    if ((uVar2 = param_3[1] & 0xffff) < 6) {
        uVar1 = 1;
        do {
            *(undefined4 *)(iVar4 + uVar1 * 4 + 0x1c) = 0;
            *(undefined1 *)(iVar4 + uVar1 + 0xb4) = 0;
            if ((uVar1 & 0xffff) == 2) {
                *(undefined4 *)(iVar4 + 0x40) = 0;
                *(undefined1 *)(iVar4 + 0xbd) = 0;
            }
            uVar1 = uVar1 + 1;
        } while (uVar1 < 6);
    }
    *(uint *)(iVar4 + uVar2 * 4 + 0x1c) = uVar3;
    s32 ret = 1;
    *(undefined1 *)(iVar4 + uVar2 + 0xb4) = 0;
    return ret;
}

