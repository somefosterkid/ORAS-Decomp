//@flags: fpreg
//! DllBox:0x000132B4 sub_DllBox_000132B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_00000298(...);   // CRO import stub (Ghidra: jump through data_0000029C)
extern "C" int sub_DllBox_00000620(...);   // CRO import stub (Ghidra: jump through data_00000624)
extern "C" int sub_DllBox_00000638(...);   // CRO import stub (Ghidra: jump through data_0000063C)
extern "C" int sub_DllBox_00000640(...);   // CRO import stub (Ghidra: jump through data_00000644)
extern "C" uint sub_DllBox_000001B0(...);
extern "C" undefined4 sub_DllBox_00000210(...);
extern "C" undefined4 sub_DllBox_00000628(...);
extern "C" int sub_DllBox_00000630(...);
extern code * data_0000029C;
extern code * data_00000624;
extern code * data_0000063C;
extern code * data_00000644;
//! DllBox:0x000132B4 sub_DllBox_000132B4
extern "C" void sub_DllBox_000132B4(undefined4 *param_1, undefined4 *param_2, int param_3, uint param_4)
{
    undefined4 *param_1_c = param_1;
    undefined4 uVar2;
    int iVar3;
    undefined4 uVar4;
    uint h1 = param_4;
    if (h1 < 0x24) {
        if (!(h1 < 0x1e)) {
            uint param_4_c39_in = h1;
            undefined4 * h0 = param_1_c;
            u32 h2 = param_4_c39_in - 0x1e;
            if (h2 < ((sub_DllBox_000001B0(*param_1_c)))) {
                u32 h4 = (s16)h2;
                uVar2 = sub_DllBox_00000210(*h0,h4, h0, param_1_c);
                iVar3 = (**(code **)(*(int *)param_1_c[5] + 0x1c))((int *)param_1_c[5]);
                int iVar3_t11 = iVar3;
                int iVar3_t74 = iVar3_t11;
                uVar4 = sub_DllBox_00000628(param_1_c[5],0xe8,-iVar3_t74);
                sub_DllBox_00000630(uVar2,uVar4);
                (**(code **)*param_2)(param_2,uVar4);
                /* WARNING: Could not recover jumptable at 0x00000298. Too many branches */
                /* WARNING: Treating indirect jump as call */
                sub_DllBox_00000298(uVar4);
            }
        } else {
            if (param_3 != 0xff) {
                /* WARNING: Could not recover jumptable at 0x00000638. Too many branches */
                /* WARNING: Treating indirect jump as call */
                sub_DllBox_00000638(param_1_c[1], param_2, param_3);
                return;
            }
            /* WARNING: Could not recover jumptable at 0x00000640. Too many branches */
            /* WARNING: Treating indirect jump as call */
            sub_DllBox_00000640(param_1_c[2], param_2, h1);
            return;
        }
    }
    /* WARNING: Could not recover jumptable at 0x00000620. Too many branches */
    /* WARNING: Treating indirect jump as call */
    sub_DllBox_00000620(param_2);
    return;
}

