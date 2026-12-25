//@flags: O2
//! DllUSSecretBase:0x0000E484 sub_DllUSSecretBase_0000E484
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern "C" int sub_DllUSSecretBase_00000188(...);
#include "InlineCopy.h"
extern "C" float *sub_DllUSSecretBase_00008FEC(u32, f32 *);
//! DllUSSecretBase:0x0000E484 sub_DllUSSecretBase_0000E484
static __forceinline u8 * Step1(u8 *param_1, f32 *param_2, f32 *auStack_28) {
    u32 iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
        {
            undefined2 ld0 = *(undefined2 *)(iVar2 + 4);
            sub_DllUSSecretBase_00000188(ld0,auStack_28);
        }
        float * pfVar1 = sub_DllUSSecretBase_00008FEC(iVar2,param_2);
        *pfVar1 = *(float *)(iVar2 + 0x28) + *pfVar1;
        pfVar1[1] = pfVar1[1] + *(float *)(iVar2 + 0x2c);
        pfVar1[2] = pfVar1[2] + *(float *)(iVar2 + 0x30);
        u8 * iVar3 = param_1 + 0x14;
    return iVar3;
}
extern "C" f32 * sub_DllUSSecretBase_0000E484(u8 *param_1, f32 *param_2)
{
    u8 * param_1_self = param_1;
    f32 auStack_28[3];
    float fVar5 = 0.0f;
    if (!(!(*(int *)(param_1_self + 4) == 0))) {
        f32 zero[3] = {0.0f, 0.0f, 0.0f};
        CopyBlockTo<f32, 3>(param_2, zero);
    } else {
        u8 *iVar3 = Step1(param_1, param_2, auStack_28);
        uint uVar4 = 0;
        param_2[1] = param_2[1] + auStack_28[1];
        if (uVar4 < *(ushort *)(param_1_self + 0x140)) {
            do {
                sub_DllUSSecretBase_00000188 (*(undefined2 *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 4),auStack_28);
                uVar4 = uVar4 + 1;
                iVar3 += 0xc;
                if (auStack_28[1] > fVar5) {
                    fVar5 = auStack_28[1];
                }
            } while (uVar4 < *(ushort *)(param_1_self + 0x140));
        }
        param_2[1] = param_2[1] + fVar5;
    }
    return param_2;
}
