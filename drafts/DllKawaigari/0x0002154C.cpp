//@flags: O2
//! DllKawaigari:0x0002154C sub_DllKawaigari_0002154C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline byte * Step1(int *param_2, int param_3, int iVar2, byte *pbVar4, int iVar9) {
    if ((param_2[3] - param_2[1] & 1U) == 0) {
                    pbVar4 = pbVar4 + iVar9;
                    *(uint *)(param_3 + iVar2 * 4) = (uint)*pbVar4;
                }
    return pbVar4;
}
extern "C" undefined4 sub_DllKawaigari_0002154C(int *param_1,int *param_2,int param_3)
{
    byte bVar1;
    int iVar2;
    s8 iVar3;
    byte *pbVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    if (0x100 < param_1[3]) {
        return 0xffffffff;
    }
    iVar5 = param_1[1];
    iVar9 = param_1[1];
    iVar8 = *param_2;
    iVar3 = *param_1;
    iVar2 = 0;
    if (iVar8 < param_2[2] + 1) {
        do {
            *(undefined4 *)(param_3 + iVar2 * 4) = 0;
            if (0 < (int)((param_2[3] - param_2[1]) + 1U)) {
                pbVar4 = (byte *)((iVar5 * iVar9 + iVar3 + iVar8) - iVar9);
                pbVar4 = Step1(param_2, param_3, iVar2, pbVar4, iVar9);
                if ((iVar6 = (param_2[3] - param_2[1]) + 1 >> 1) != 0) {
                    iVar7 = *(int *)(param_3 + iVar2 * 4);
                    do {
                        bVar1 = pbVar4[iVar9];
                        iVar6 = iVar6 + -1;
                        *(uint *)(param_3 + iVar2 * 4) = iVar7 + (uint)bVar1;
                        pbVar4 = pbVar4 + iVar9 * 2;
                        iVar7 = iVar7 + (uint)bVar1 + (uint)*pbVar4;
                        *(int *)(param_3 + iVar2 * 4) = iVar7;
                    } while (iVar6 != 0);
                }
            }
            iVar8 = iVar8 + 1;
            iVar2 = iVar2 + 1;
        } while (iVar8 < param_2[2] + 1);
    }
    return 0;
}

