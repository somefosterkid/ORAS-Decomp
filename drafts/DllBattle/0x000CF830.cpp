//! DllBattle:0x000CF830 sub_DllBattle_000CF830
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000570(...);
template <class P, class A0, class A1> static inline int ihvc_100(P p, A0 a0, A1 a1) { return (**(code **)(*p + 100))(p, a0, a1); }
//! DllBattle:0x000CF830 sub_DllBattle_000CF830
extern "C" undefined4 sub_DllBattle_000CF830(int *param_1,undefined4 param_2,int *param_3,float *param_4)
{
    float* param_4_c51 = param_4;
    float*param_4_c = param_4_c51;
    int* param_1_c45 = param_1;
    int iVar1;
    undefined4 uVar2;
    int iVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    s8 iStack_3c;
    undefined1 auStack_58[48];
    int iStack_4c;
    float fStack_48;
    float fVar7;
    float fStack_50;
    float fStack_34;
    int iStack_2c;
    iVar1 = (**(code **)(*param_1 + 0x98))(param_1);
    if (iVar1 != 0) {
        uVar2 = (**(code **)(*(int *)param_1[0x3d] + 0x5c))((int *)param_1[0x3d],param_2);
        iVar1 = ihvc_100((int *)param_1[0x3d], uVar2, auStack_58);
        if (iVar1 != 0) {
            (**(code **)(*param_1 + 0xe8))(param_1);
            *param_3 = iStack_4c;
            param_3[1] = iStack_3c;
            param_3[2] = iStack_2c;
            f32 h1 = 0.0245436933f;
            if (param_4_c != (float *)0x0) {
                fVar6 = 0.0f;
                fVar7 = h1;
                fVar6 = 0.0f;
                fVar5 = 0.0f;
                fVar4 = fVar6;
                float h0 = fStack_34;
                if (h0 != 0.0f) {
                    sub_DllBattle_00000570();
                    fVar5 = h0 * fVar7;
                    sub_DllBattle_00000570();
                }
                fVar4 = fVar6;
                if (fStack_50 != fVar6) {
                    sub_DllBattle_00000570();
                    fVar6 = fStack_50 * fVar7;
                }
                if (fStack_48 != fVar4) {
                    sub_DllBattle_00000570();
                    fVar4 = fStack_48 * fVar7;
                }
                float fVar4_t36 = fVar4;
                param_4_c[2] = fVar4_t36;
                float fVar5_t46 = fVar5;
                *param_4_c = fVar5_t46;
                param_4_c[1] = fVar6;
            }
            return 1;
        }
    }
    iVar1 = param_1_c45[2];
    iVar3 = param_1_c45[3];
    *param_3 = param_1_c45[1];
    param_3[1] = iVar1;
    param_3[2] = iVar3;
    return 0;
}

