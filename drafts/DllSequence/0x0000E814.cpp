//@flags: O2
//! DllSequence:0x0000E814 sub_DllSequence_0000E814
#include "types.h"
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000960(...);
extern "C" int sub_DllSequence_00000968(int);
extern "C" int sub_DllSequence_00000970(...);
extern "C" float sub_DllSequence_00000978(int);
extern u32 data_DllSequence_0001567C[3];
static __forceinline void Piece1(u32 *words) { memcpy(words, data_DllSequence_0001567C, sizeof words); }
static __forceinline void Step1(u8 *param_1, undefined4 uVar1, float fVar2) {
    sub_DllSequence_00000968(uVar1);
    sub_DllSequence_00000970(uVar1,*(int *)(param_1 + 0x30) != 0);
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0x80) != 0) && (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20))) {
        fVar2 = (float)sub_DllSequence_00000978(uVar1);
        *(int *)(param_1 + 0x20) = (int)fVar2 + *(int *)(param_1 + 0x1c);
    }
    return;
}
extern "C" void sub_DllSequence_0000E814(u8 *param_1)
{
    u8 * param_1_self = param_1;
    undefined4 uVar1;
    float fVar2;
    u32 words[3];
    int *q = (int *)(param_1_self + 0x10);
    u32 t0 = data_DllSequence_0001567C[0];
    u32 t2 = data_DllSequence_0001567C[2];
    u32 t1 = data_DllSequence_0001567C[1];
    uVar1 = *(undefined4 *)(q[0] + q[2] * 0x18 + 0xc);
    words[0] = t0;
    words[1] = t1;
    words[2] = t2;
    const u8 *tbl = (const u8 *)words;
    {
        int c11_0 = *(int *)(param_1_self + 0x2c);
        sub_DllSequence_00000960(uVar1,tbl[c11_0],1);
    }
    Step1(param_1, uVar1, fVar2);
}
