//! DllSequence:0x00005910 sub_DllSequence_00005910
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000350(...);
//! DllSequence:0x00005910 sub_DllSequence_00005910
extern "C" void sub_DllSequence_00005910(u8 *param_1)
{
    
    
    
    sub_DllSequence_00000350(*(uint *)(param_1 + 0x18) & 0xff,param_1 + 0x44);
    
    float fVar1 = *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x34);
    float fVar2 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x34);
    float fVar3 = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x30);
    float fVar1_t20 = fVar1;
    *(float *)(param_1 + 0x34) = fVar1_t20;
    *(float *)(param_1 + 0x2c) = fVar2;
    *(float *)(param_1 + 0x30) = fVar3;
    float fVar3_in = fVar3;
    if ((*(int *)(param_1 + 0x20)) != (*(int *)(param_1 + 0x1c))) {
        f32 vl1 = *(float *)(param_1 + 0x44);
        f32 vl2 = *(float *)(param_1 + 0x48);
        f32 vl0 = *(float *)(param_1 + 0x4c);
        float fVar4 = 1.0 / ((float)(int)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)));
        *(float *)(param_1 + 0x40) = (fVar1 - (*(float *)(param_1 + 0x4c))) * fVar4;
        u8 * param_1_t18 = param_1;
        *(float *)(param_1 + 0x3c) = (fVar3_in - vl2) * fVar4;
        *(float *)(param_1_t18 + 0x38) = (fVar2 - vl1) * fVar4;
    }
    return;
}

