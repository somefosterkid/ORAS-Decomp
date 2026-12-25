//! DllFieldEventSecretBaseMyBasePc:0x00000878 sub_DllFieldEventSecretBaseMyBasePc_00000878
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001A8(int, int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001B0(int, int, int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001B8(int, int);
extern "C" ulonglong sub_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a, u32 b, u32 c);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001C8(int, int, int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001D0(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001D8(...);
extern "C" uint sub_DllFieldEventSecretBaseMyBasePc_000001E0(int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001E8(int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001F0(int);
extern "C" uint sub_DllFieldEventSecretBaseMyBasePc_000001F8(int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000200(int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000208(int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000210(int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000218(int);
extern "C" uint sub_DllFieldEventSecretBaseMyBasePc_00000220(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000228(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000230(s32);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000238(int, int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000240(int, int);
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_00000878(u8 *param_1,uint param_2,uint param_3)
{
    undefined1 uVar1;
    uint uVar2;
    int xo_r0;
    int xo_r0_00;
    uint uVar3;
    uint uVar3_c;
    int iVar4;
    int xo_r0_01;
    uint xo_r1;
    ulonglong xo_r1_00_64;
    uint uVar5;
    int iVar6;
    uint uStack_20;
    uVar2 = (uint)*(byte *)(param_1 + 8);
    switch (uVar2) {
    case 0:
        xo_r0 = sub_DllFieldEventSecretBaseMyBasePc_000001A8(uVar2,param_2,param_3);
        if (xo_r0 != 0) {
            if (*(char *)(*(int *)(param_1 + 4) + 0x88) != '\0') {
                sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x6003f,0,0xffffffff,0);
            }
            *(undefined1 *)(param_1 + 8) = 1;
        }
        break;
    case 1:
        if ((*(char *)(*(int *)(param_1 + 4) + 0x88) == '\0') || ((xo_r0_00 = sub_DllFieldEventSecretBaseMyBasePc_000001B8(0x6003f,0xffffffff)), xo_r0_00 != 0)) {
            iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x6c);
            iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x70);
            if (*(int *)(iVar4 + 0x1a0) == 0) {
                sub_DllFieldEventSecretBaseMyBasePc_000001C0(0,0,0);
            }
            if (*(char *)(*(int *)(param_1 + 4) + 0x88) != '\0') {
                sub_DllFieldEventSecretBaseMyBasePc_000001C8(0x237,0,0,0);
                sub_DllFieldEventSecretBaseMyBasePc_000001D0(**(int **)(iVar6 + 0x1c) + 0x1c8d4,0x4f);
            }
            sub_DllFieldEventSecretBaseMyBasePc_000001D8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x74));
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0;
            uVar2 = sub_DllFieldEventSecretBaseMyBasePc_000001E0(iVar4);
            sub_DllFieldEventSecretBaseMyBasePc_000001E8(uVar2);
            *(undefined4 *)(iVar4 + 0x1f8) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x68);
            iVar6 = sub_DllFieldEventSecretBaseMyBasePc_000001F0(iVar4);
            {
                undefined2 *at_3 = (undefined2 *)(iVar6 + 0xbc8);
                *at_3 = 2;
            }
            uVar3 = sub_DllFieldEventSecretBaseMyBasePc_000001F8(iVar4);
            uVar3_c = uVar3;
            sub_DllFieldEventSecretBaseMyBasePc_00000200(uVar3_c);
            iVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000208(iVar4);
            sub_DllFieldEventSecretBaseMyBasePc_00000210(*(undefined4 *)(iVar4 + 0xc));
            uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x6c) + 0x1a0);
            uVar2 = xo_r1;
            if (uVar5 == 0) {
                xo_r1_00_64 = sub_DllFieldEventSecretBaseMyBasePc_000001C0(0,0,0);
                uVar2 = (u32)(xo_r1_00_64 >> 32);
            }
            sub_DllFieldEventSecretBaseMyBasePc_00000218(uVar5);
            uStack_20 = 0;
            do {
                uVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000220(uVar3_c,(uint)&uStack_20,0);
                if (uVar2 == 0) {
                    break;
                }
                sub_DllFieldEventSecretBaseMyBasePc_00000228(uVar2,4);
                sub_DllFieldEventSecretBaseMyBasePc_00000228(uVar2,0x1000000);
            } while (uStack_20 < 99);
            *(undefined1 *)(param_1 + 8) = 2;
        }
        break;
    case 2:
        uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x6c);
        s32 afret0 = sub_DllFieldEventSecretBaseMyBasePc_000001E0(uVar2);
        iVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000230(afret0);
        if (iVar4 == 0) {
            break;
        }
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x6c) + 0x1a0);
        if (iVar4 == 0) {
            sub_DllFieldEventSecretBaseMyBasePc_000001C0(0,0,0);
        }
        int arg1_0 = *(uint *)(iVar4 + 0x2c);
        sub_DllFieldEventSecretBaseMyBasePc_00000238 (arg1_0,uVar2,(int)*(char *)(*(int *)(param_1 + 4) + 0x88));
        sub_DllFieldEventSecretBaseMyBasePc_00000240(2,8);
        uVar1 = 3;
        *(undefined1 *)(param_1 + 8) = uVar1;
        break;
    case 3:
        xo_r0_01 = sub_DllFieldEventSecretBaseMyBasePc_000001A8(uVar2,param_2,param_3);
        if (xo_r0_01 == 0) {
            break;
        }
        uVar1 = 4;
        *(undefined1 *)(param_1 + 8) = uVar1;
        break;
    case 4:
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 1;
    }
    return 0;
}

