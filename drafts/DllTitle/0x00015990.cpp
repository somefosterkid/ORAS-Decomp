//@flags: fpreg
//! DllTitle:0x00015990 sub_DllTitle_00015990
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_DllTitle_00000180(...);
extern "C" int sub_DllTitle_00000188(...);
extern "C" int sub_DllTitle_00000198(...);
extern "C" int sub_DllTitle_000001A0(...);
extern "C" int sub_DllTitle_000002C0(...);
extern "C" int sub_DllTitle_00000320(...);
extern "C" __softfp double sub_DllTitle_00000358();
extern "C" int sub_DllTitle_00000458(...);
extern u8 data_00022DA0[];
extern "C" void sub_DllTitle_00015990(int *param_1)
{
    int k1;
    u8 *iVar1;
    s8 iVar2;
    uint uVar3;
    uint uVar4;
    int *piVar5;
    double dVar6;
    double dVar7;
    int aiStack_20 [1];
    iVar1 = data_00022DA0;
    while (true) {
        sub_DllTitle_00000320();
        dVar7 = (double)sub_DllTitle_00000358();
        {
            int k0 = 2;
            k1 = 0;
            unsigned int k2 = 0xffffffff;
            unsigned int k3 = 0xffffffff;
            int * val = param_1 + 0x15;
            iVar2 = sub_DllTitle_00000458(aiStack_20,val,k0,k1,k2,k3);
        }
        if (iVar2 < 0) {
            sub_DllTitle_00000198();
        }
        if (aiStack_20[0] != 0) {
            break;
        }
        sub_DllTitle_00000180(param_1 + 0x10);
        if (0x40000U - (param_1[2] - *param_1) < 0x10000) {
            sub_DllTitle_00000188(param_1 + 0x10,param_1[3],*param_1,param_1[1]);
        } else {
            uVar4 = param_1[4] - param_1[2];
            if (0x10000 < uVar4) {
                uVar4 = 0x10000;
            }
            iVar2 = 0x40000;
            sub_DllTitle_000001A0(param_1[2], param_1[3], 0x40000);
            piVar5 = (int *)param_1[0xe];
            if (0x40000U - iVar2 < uVar4) {
                uVar4 = 0x40000U - iVar2;
            }
            iVar2 = 0x40000;
            sub_DllTitle_000001A0(param_1[2], param_1[3], 0x40000);
            uVar3 = (**(code **)(*piVar5 + 0x2c))(piVar5,iVar2 + param_1[8],uVar4);
            if (uVar3 != uVar4) {
                sub_DllTitle_000002C0();
            }
            uVar4 = param_1[2];
            uint uVar4_in = uVar4;
            param_1[3] = param_1[3] + (uint)(u32)(((u64)(u32)(uVar4_in) + (u32)(uVar3)) >> 32);
            param_1[2] = uVar4_in + uVar3;
            sub_DllTitle_00000188(param_1 + 0x10);
            sub_DllTitle_00000320();
            dVar6 = (double)sub_DllTitle_00000358();
            *(double *)(iVar1 + 0x48) = dVar6 - dVar7;
        }
    }
    return;
}

