//@flags: fpregO2
//! 0x004C2A20 sub_main_004C2A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004C2A20 sub_main_004C2A20
extern "C" undefined4 sub_main_004C2A20(undefined4 param_1,u8 *param_2,undefined4 param_3,u8 *param_4,float *param_5)
{
    int k58 = 1;
    u8*param_4_c = param_4;
    int k3 = 4;
    uint uVar1;
    int iVar2;
    float *pfVar3;
    float fVar4;
    uVar1 = k58;
    iVar2 = 0;
    do {
        int iVar2_in = iVar2;
        if ((uVar1 & ~*(uint *)(param_4_c + 4)) == 0) {
            fVar4 = *param_5 * *(float *)(param_4_c + 8 + iVar2_in * k3);
            if (!(!((uVar1 & ~*(uint *)(param_2 + 4)) == 0))) {
                int k53 = 8;
                pfVar3 = (float *)(param_2 + k53 + iVar2_in * 4);
                *pfVar3 = *pfVar3 + fVar4;
            } else {
                *(float *)(param_2 + 8 + iVar2_in * 4) = fVar4;
                *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | uVar1;
            }
        }
        iVar2 = iVar2 + 1;
        uVar1 = uVar1 << 1;
    } while (iVar2 < 4);
    return 1;
}

