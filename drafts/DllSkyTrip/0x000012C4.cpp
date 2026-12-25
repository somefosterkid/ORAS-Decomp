//@flags: fpreg
//! DllSkyTrip:0x000012C4 sub_DllSkyTrip_000012C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_DllSkyTrip_00000240(...);
extern "C" int sub_DllSkyTrip_00000288(int *, int);
extern int data_0000149C;
extern int data_000014A0;
//! DllSkyTrip:0x000012C4 sub_DllSkyTrip_000012C4
extern "C" undefined4 sub_DllSkyTrip_000012C4(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6, undefined4 param_7,int param_8,int param_9,int param_10,int param_11)
{
    int param_10_c = param_10;
    int param_9_c = param_9;
    int param_11_c37 = param_11;
    {
        int iVar1;
        int *piVar2;
        uint uVar3;
        int iVar4;
        int iVar5;
        param_1[0x23] = param_2;
        param_1[0x24] = param_3;
        param_1[0x25] = param_4;
        int param_5_t86 = param_5;
        param_1[0x26] = param_5_t86;
        param_1[0x27] = param_10_c;
        param_1[0x31] = param_11_c37;
        *param_1 = (int)param_6;
        if ((*param_6 == 0x4E414C53) && (param_6[1] == 0x14040300)) {
            sub_DllSkyTrip_00000288(param_1 + 1,param_7);
            param_1[0x22] = param_8;
            param_1[0x2a] = 3;
            *(undefined1 *)(param_1 + 0x29) = 2;
            *(undefined1 *)((int)param_1 + 0xa5) = 3;
            {
                undefined1 *at_2 = (undefined1 *)((int)param_1 + 0xa6);
                *at_2 = 4;
            }
            if (param_9_c - 2 >= 0) {
                param_1[0x2a] = 2;
                *(undefined1 *)((int)param_1 + param_9_c + 0xA4) = 4;
            }
            iVar5 = *param_1 + *(int *)(*param_1 + 0x18);
            param_1[0x2d] = *(int *)(iVar5 + 0x10);
            iVar1 = *(int *)(iVar5 + 0x14);
            param_1[0x2c] = iVar1;
            piVar2 = (int *)sub_DllSkyTrip_00000240(iVar1 << 2,param_1[0x23]);
            param_1[0x2b] = (int)piVar2;
            if (param_1[0x2c] <= 0) {
                uVar3 = 0;
            } else {
                uVar3 = param_1[0x2c] & 1;
                if (uVar3 == 1) {
                    *piVar2 = param_1[0x2d];
                }
            }
            if ((int)uVar3 < param_1[0x2c]) {
                do {
                    iVar4 = uVar3 + 1;
                    iVar1 = uVar3 * 4;
                    *(uint *)(param_1[0x2b] + uVar3 * 4) = param_1[0x2d] + uVar3;
                    uVar3 = uVar3 + 2;
                    *(int *)(param_1[0x2b] + iVar1 + 2) = iVar4 + param_1[0x2d];
                } while ((int)uVar3 < param_1[0x2c]);
            }
            param_1[0x30] = *(int *)(iVar5 + 0x18);
            iVar1 = *(int *)(iVar5 + 0x1c);
            param_1[0x2f] = iVar1;
            piVar2 = (int *)sub_DllSkyTrip_00000240(iVar1 << 2,param_1[0x23]);
            param_1[0x2e] = (int)piVar2;
            if (param_1[0x2f] <= 0) {
                uVar3 = 0;
            } else {
                uVar3 = param_1[0x2f] & 1;
                if (uVar3 == 1) {
                    *piVar2 = param_1[0x30];
                }
            }
            if ((int)uVar3 < param_1[0x2f]) {
                do {
                    iVar5 = uVar3 + 1;
                    iVar1 = uVar3 * 4;
                    *(uint *)(param_1[0x2e] + uVar3 * 4) = param_1[0x30] + uVar3;
                    uVar3 = uVar3 + 2;
                    *(int *)(param_1[0x2e] + iVar1 + 2) = iVar5 + param_1[0x30];
                } while ((int)uVar3 < param_1[0x2f]);
            }
            return 1;
        }
    }
    return 0;
}

