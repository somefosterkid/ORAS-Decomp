//@flags: fpreg
//! DllField:0x0008212C sub_DllField_0008212C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_DllField_00000BE0(int);
extern "C" int sub_DllField_00001D68(int, int);
extern "C" int sub_DllField_000020F8(int, int);
extern "C" int sub_DllField_00002210(int, int);
extern "C" int sub_DllField_00002218(int, int);
extern "C" void sub_DllField_0008212C(undefined4 *param_1,undefined4 param_2,s16 param_3,s16 param_4, s16 param_5,int param_6)
{
    undefined4 *q = param_1 + 4;
    undefined4 *q_s = q;
    undefined4 *puVar1;
    undefined4 uVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    undefined4 uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    *(undefined2 *)(param_1 + 4) = param_3;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined2 *)(param_1 + 5) = param_4;
    *(undefined2 *)((int)param_1 + 0x16) = param_5;
    puVar1 = (undefined4 *)sub_DllField_00000BE0(*param_1);
    uVar1 = puVar1[0];
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    uVar5 = puVar1[4];
    uVar6 = puVar1[5];
    uVar7 = puVar1[6];
    uVar8 = puVar1[7];
    q[3] = uVar1;
    q_s[4] = uVar2;
    q_s[5] = uVar3;
    q_s[6] = uVar4;
    q_s[7] = uVar5;
    q_s[8] = uVar6;
    q_s[9] = uVar7;
    q_s[10] = uVar8;
    uVar9 = puVar1[8];
    uVar10 = puVar1[10];
    uVar3 = puVar1[9];
    q_s[13] = uVar10;
    q_s[11] = uVar9;
    q_s[12] = uVar3;
    *(char *)(q_s + 2) = (char)param_2;
    sub_DllField_00002210(*param_1,param_2);
    if (param_6 != 0) {
        sub_DllField_000020F8(*param_1, param_2);
    } else {
        sub_DllField_00002218(*param_1,param_2);
    }
    sub_DllField_00001D68(*param_1,0x20);
    s32 cnt = (s32)param_1[3];
    if (cnt + 1 >= 0) {
        param_1[3] = (undefined4)(cnt + 1);
    }
    return;
}
