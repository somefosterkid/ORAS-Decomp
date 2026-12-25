//! DllFieldEventSecretBaseMyBasePc:0x00001D18 sub_DllFieldEventSecretBaseMyBasePc_00001D18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000198(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001A0(int, int);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a, u32 b, u32 c);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000002B0(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000003B8(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000003C0(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000003C8(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000410(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000440(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000448(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000450(...);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003ABC(int param_1);
//! DllFieldEventSecretBaseMyBasePc:0x00001D18 sub_DllFieldEventSecretBaseMyBasePc_00001D18
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00001D18(u8 *param_1)
{
    u8* param_1_c73 ;
    param_1_c73 = param_1;
    int iVar1;
    undefined4 uVar2;
    int iVar3;
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x6c) + 0x1a0);
    if (iVar1 == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    sub_DllFieldEventSecretBaseMyBasePc_00000410(*(undefined4 *)(iVar1 + 0x30),1);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x6c) + 0x1a0);
    if (iVar1 == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    sub_DllFieldEventSecretBaseMyBasePc_00000440(*(undefined4 *)(iVar1 + 0x30),0);
    sub_DllFieldEventSecretBaseMyBasePc_00003ABC(*(undefined4 *)(param_1_c73 + 4));
    iVar1 = *(int *)(param_1_c73 + 4);
    *(undefined4 *)(param_1_c73 + 8) = *(undefined4 *)(iVar1 + 100);
    iVar3 = *(int *)(iVar1 + 0x74);
    {
        int c21_0 = *(int *)(iVar1 + 0x6c);
        iVar1 = *(int *)(c21_0 + 0x1a0);
    }
    if (iVar1 == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    iVar1 = *(int *)(iVar1 + 0x2c);
    sub_DllFieldEventSecretBaseMyBasePc_000002B0(iVar3,0);
    sub_DllFieldEventSecretBaseMyBasePc_000003C8 (iVar3,(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar1 + 0x10));
    sub_DllFieldEventSecretBaseMyBasePc_000003C0(iVar3,0);
    sub_DllFieldEventSecretBaseMyBasePc_00000448(iVar3,0);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1_c73 + 4) + 0x6c) + 0x1a0);
    if (iVar1 == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    const s32 &k = 0;
    iVar1 = sub_DllFieldEventSecretBaseMyBasePc_00000450 (*(undefined4 *)(iVar1 + 0x38),*(uint *)(*(int *)(param_1_c73 + 4) + 0x2c) & 0xffff, *(uint *)(*(int *)(param_1_c73 + 4) + 0x30) & 0xffff,k);
    if (iVar1 != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000003B8(iVar3,*(undefined2 *)(iVar1 + 4));
    } else {
        sub_DllFieldEventSecretBaseMyBasePc_000003B8(iVar3,0xffffffff);
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1_c73 + 4) + 0x74) + 100);
    sub_DllFieldEventSecretBaseMyBasePc_00000198 (*(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x7c),2,*(undefined4 *)(param_1_c73 + 8));
    sub_DllFieldEventSecretBaseMyBasePc_000001A0(uVar2,*(undefined4 *)(param_1_c73 + 8));
    return;
}

