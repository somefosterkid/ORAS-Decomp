//! DllFieldEventSecretBaseMyBasePc:0x00006410 sub_DllFieldEventSecretBaseMyBasePc_00006410
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001C0(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000208(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000248(...);
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_00000250(...);
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_00000280(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000002A8(...);
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_00000730(...);
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_00000738(...);
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_00000748(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000750(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000798(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000007A0(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000007A8(...);
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_000007B0(...);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003ABC(int param_1);
extern undefined4 data_DllFieldEventSecretBaseMyBasePc_00007000[];
static inline void Part_retBaseMyBasePc_00006410() {
    f32 v[3];
    v[0] = 0.0f;
    v[1] = 0.0f;
}
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00006410(int param_1,undefined4 param_2)
{
    undefined4 *puVar1;
    int iVar2;
    int *piVar3;
    undefined4 uVar4;
    undefined1 auStack_58 [56];
    f32 v[3];
    *(undefined4 *)(param_1 + 0x70) = param_2;
    if (*(int *)(param_1 + 0x6c) == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    if (*(int *)(*(int *)(param_1 + 0x6c) + 0x1a0) == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000208(*(undefined4 *)(param_1 + 0x6c));
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    sub_DllFieldEventSecretBaseMyBasePc_00000798 (auStack_58,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x10c) + 0x7c), *(undefined4 *)(param_1 + 0x6c));
    sub_DllFieldEventSecretBaseMyBasePc_000007A0(uVar4,auStack_58);
    Part_retBaseMyBasePc_00006410();
    v[2] = 0.0f;
    sub_DllFieldEventSecretBaseMyBasePc_000007A8(auStack_58,v);
    {
        int t0 = (int)v[0];
        if (t0 - 3U < 0x22) {
            *(int *)(param_1 + 0x2c) = t0;
        } else {
            sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        }
    }
    {
        int t2 = (int)v[2];
        if (t2 - 3U < 0x22) {
            *(int *)(param_1 + 0x30) = t2;
        } else {
            sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        }
    }
    sub_DllFieldEventSecretBaseMyBasePc_00003ABC(param_1);
    uVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000730(8);
    *(undefined4 *)(param_1 + 0x78) = uVar4;
    uVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000730(9);
    *(undefined4 *)(param_1 + 0x7c) = uVar4;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0xc,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        uVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000738(iVar2,*(undefined4 *)(param_1 + 0x78));
    } else {
        uVar4 = 0;
    }
    *(undefined4 *)(param_1 + 0x80) = uVar4;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0xc,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        uVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000738(iVar2,*(undefined4 *)(param_1 + 0x7c));
    } else {
        uVar4 = 0;
    }
    *(undefined4 *)(param_1 + 0x84) = uVar4;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x144,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        uVar4 = sub_DllFieldEventSecretBaseMyBasePc_000007B0();
    } else {
        uVar4 = 0;
    }
    *(undefined4 *)(param_1 + 0x48) = uVar4;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x28,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        uVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000748(8);
        iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000750 (iVar2,uVar4,0x35,*(undefined4 *)(param_1 + 0x78),1,5);
    }
    *(int *)(param_1 + 0x4c) = iVar2;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x28,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        uVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000748(8);
        iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000750 (iVar2,uVar4,0x38,*(undefined4 *)(param_1 + 0x78),1,5);
    }
    *(int *)(param_1 + 0x50) = iVar2;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x28,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        uVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000280(iVar2,*(undefined4 *)(param_1 + 0x78));
    } else {
        uVar4 = 0;
    }
    *(undefined4 *)(param_1 + 0x54) = uVar4;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000250 (iVar2,0x100,*(undefined4 *)(param_1 + 0x78));
    }
    *(int *)(param_1 + 0x58) = iVar2;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000250 (iVar2,0x100,*(undefined4 *)(param_1 + 0x78));
    }
    *(int *)(param_1 + 0x5c) = iVar2;
    iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10,*(undefined4 *)(param_1 + 0x78));
    if (iVar2 != 0) {
        iVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000250(iVar2,0x20,*(undefined4 *)(param_1 + 0x78));
    }
    puVar1 = data_DllFieldEventSecretBaseMyBasePc_00007000;
    *(int *)(param_1 + 100) = iVar2;
    piVar3 = (int *)(*(code *)*puVar1)(param_1);
    *(int **)(param_1 + 0x18) = piVar3;
    (**(code **)(*piVar3 + 8))(piVar3);
    return;
}
