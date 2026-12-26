//! DllTitle:0x00013D98 sub_DllTitle_00013D98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_DllTitle_000001A8(...);
extern "C" int sub_DllTitle_00000258(...);
extern "C" int sub_DllTitle_00012FC8(uint param_1,int param_2,int param_3);
extern u8 data_DllTitle_00022DA0[];
extern "C" bool sub_DllTitle_00013D98(u8 *param_1,undefined4 param_2,uint param_3)
{
    uint param_3_s = param_3;
    uint uVar1;
    undefined4 uVar2;
    int iVar3;
    undefined4 uVar4;
    int iVar5;
    uint uVar6;
    int iVar7;
    iVar7 = *(int *)(param_1 + 0x18);
    {
        u8 * param_1_in = param_1;
        uVar1 = *(uint *)(param_1_in + 0xc);
        if (((int)uVar1 < 0) || (*(uint *)(data_DllTitle_00022DA0 + 0x30) <= uVar1)) {
            uVar2 = 0;
            uVar4 = 0;
        } else {
            iVar3 = *(int *)(data_DllTitle_00022DA0 + 0xc) + uVar1 * 0x70;
            uVar4 = *(undefined4 *)(iVar3 + 100);
            uVar2 = *(undefined4 *)(iVar3 + 0x60);
        }
        iVar3 = sub_DllTitle_00000258(uVar2,uVar4,*(undefined4 *)(*(int *)(param_1_in + 8) + 0xc));
        iVar5 = *(int *)(param_1_in + 0x20);
        uVar1 = *(int *)(param_1_in + 0x14) - (iVar7 - iVar3);
        uVar6 = *(int *)(param_1_in + 0x14) - *(int *)(param_1_in + 0x20);
        if (uVar6 < param_3) {
            uVar1 = uVar1 - uVar6;
            iVar5 = 0;
        }
        if ((param_3 <= uVar1) && (iVar5 = *(int *)(param_1_in + 0x10) + iVar5, iVar5 != 0)) {
            sub_DllTitle_000001A8(iVar5,param_2,param_3);
            iVar7 = sub_DllTitle_00012FC8(*(undefined4 *)(param_1_in + 0xc),iVar5,param_3_s);
            if (iVar7 != 0) {
                uVar1 = *(uint *)(param_1_in + 0x18);
                *(uint *)(param_1_in + 0x18) = uVar1 + param_3_s;
                *(uint *)(param_1_in + 0x1c) = *(int *)(param_1_in + 0x1c) + (uint)(u32)(((u64)(u32)(uVar1) + (u32)(param_3_s)) >> 32);
                *(uint *)(param_1_in + 0x20) = (iVar5 - *(int *)(param_1_in + 0x10)) + param_3_s;
            }
            if (iVar7 == 0) {
                return 0;
            }
            return 1;
        }
    }
    return false;
}

