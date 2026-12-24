//@flags: O2
//! 0x003AAF64 sub_main_003AAF64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_003AAF64(float *param_1,float *param_2,int param_3)
{
    int iVar1;
    float *pfVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    if (0 < param_3) {
        fVar3 = *param_2;
        fVar4 = param_2[1];
        fVar5 = param_2[2];
        param_1[3] = fVar3;
        param_1[4] = fVar4;
        param_1[5] = fVar5;
        *param_1 = fVar3;
        iVar1 = 1;
        param_1[1] = fVar4;
        param_1[2] = fVar5;
        if (1 < param_3) {
            do {
                pfVar2 = param_2 + iVar1 * 3;
                fVar3 = *pfVar2;
                if (param_1[3] < fVar3) {
                    param_1[3] = fVar3;
                } else {
                    fVar3 = *param_1 > fVar3 ? fVar3 : *param_1;
                    *param_1 = fVar3;
                }
                if (param_1[4] < (fVar3 = pfVar2[1])) {
                    param_1[4] = fVar3;
                } else {
                    fVar3 = param_1[1] > fVar3 ? fVar3 : param_1[1];
                    param_1[1] = fVar3;
                }
                if (param_1[5] < (fVar3 = pfVar2[2])) {
                    param_1[5] = fVar3;
                } else {
                    fVar3 = param_1[2] > fVar3 ? fVar3 : param_1[2];
                    param_1[2] = fVar3;
                }
                iVar1 = iVar1 + 1;
            } while (iVar1 < param_3);
        }
    }
    return;
}

