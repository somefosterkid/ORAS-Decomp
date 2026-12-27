//@flags: O2
//! DllTitle:0x00017FDC sub_DllTitle_00017FDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTitle_00000668(...);
extern "C" undefined4 sub_DllTitle_00000670(...);
extern "C" undefined4 sub_DllTitle_00000678(...);
extern "C" int sub_DllTitle_000006E0(...);
extern "C" int sub_DllTitle_000006E8(...);
extern "C" int sub_DllTitle_000006F0(...);
extern "C" int sub_DllTitle_000006F8(...);
extern "C" int sub_DllTitle_00000700(...);
extern "C" int sub_DllTitle_00000708(...);
//! DllTitle:0x00017FDC sub_DllTitle_00017FDC
static __forceinline void Step1(u8 *param_1_c2, undefined4 uVar1, undefined4 uVar2, undefined4 uVar3, undefined4 uVar6, u8 *param_1_c_t89) {
    undefined4 uVar6_s = uVar6;
    int iVar4;
    int iVar5;
    sub_DllTitle_000006E0 (*(undefined4 *)(param_1_c_t89 + 0x5c),*(undefined4 *)(param_1_c_t89 + 0x20), *(undefined4 *)(*(int *)(*(int *)(param_1_c_t89 + 0x60) + 0xc) + 0x10));
    sub_DllTitle_000006E8(*(undefined4 *)(param_1_c2 + 0x60),*(undefined4 *)(param_1_c2 + 0x20));
    int v_60_2 = *(int *)(param_1_c2 + 0x60);
    sub_DllTitle_000006F0 (uVar6,*(undefined4 *)(param_1_c2 + 0x20), *(undefined4 *)(*(int *)(v_60_2 + 0xc) + 0x10),uVar2,uVar3,3,0);
    undefined4 a_55 = uVar2;
    undefined4 uVar3_t26 = uVar3;
    int v_60 = *(int *)(param_1_c2 + 0x60);
    sub_DllTitle_000006F0 (uVar6_s,*(undefined4 *)(param_1_c2 + 0x20), *(undefined4 *)(*(int *)(v_60 + 0xc) + 0x10),a_55,uVar3_t26,4,0);
    uVar2 = sub_DllTitle_00000670(*(undefined4 *)(param_1_c2 + 0x20),1);
    uVar1 = sub_DllTitle_00000678(uVar1,uVar2);
    uVar2 = *(undefined4 *)(*(int *)(param_1_c2 + 0x48) + 0x38);
    iVar5 = *(int *)(*(int *)(*(int *)(param_1_c2 + 100) + 0xc) + 0x10);
    iVar5 = (((int) (*(int *)(iVar5 + 0x94))) != 0) ? ((int) (*(int *)(iVar5 + 0x94))) : iVar5;
    sub_DllTitle_000006F8(uVar2,*(undefined4 *)(param_1_c2 + 0x20),1,iVar5,0xc,0);
    int v_64 = *(int *)(param_1_c2 + 100);
    sub_DllTitle_00000700 (uVar2,*(undefined4 *)(param_1_c2 + 0x20), *(undefined4 *)(*(int *)(v_64 + 0xc) + 0x10),uVar1,8,0);
    iVar5 = *(int *)(*(int *)(*(int *)(param_1_c2 + 100) + 0xc) + 0x10);
    iVar4 = *(int *)(iVar5 + 0x94);
    if (iVar4 != 0) {
        iVar5 = iVar4;
    }
    sub_DllTitle_00000708(uVar2,*(undefined4 *)(param_1_c2 + 0x20),1,iVar5,0);
    undefined4 a_32 = uVar1;
    int v_64_2 = *(int *)(param_1_c2 + 100);
    sub_DllTitle_00000700 (uVar2,*(undefined4 *)(param_1_c2 + 0x20), *(undefined4 *)(*(int *)(v_64_2 + 0xc) + 0x10),a_32,9,0);
    return;
}
static inline void Part_sub_DllTitle_00017FDC(u8 *param_1, undefined4 uVar1, undefined4 uVar2, const undefined4 &uVar3) {
    undefined4 uVar6;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x38);
    u8 * param_1_c_t89 = param_1;
    undefined4 arg1_4 = uVar6;
    Step1(param_1, uVar1, uVar2, uVar3, arg1_4, param_1_c_t89);
}
extern "C" void sub_DllTitle_00017FDC(u8 *param_1)
{
    undefined4 uVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    int iVar4;
    undefined4 uVar6;
    uVar1 = sub_DllTitle_00000668(*(undefined4 *)(param_1 + 0x20));
    uVar2 = sub_DllTitle_00000670(*(undefined4 *)(param_1 + 0x20),0);
    int iVar5;
    uVar2 = sub_DllTitle_00000678(uVar1,uVar2);
    uVar3 = sub_DllTitle_00000670(*(undefined4 *)(param_1 + 0x20),2);
    uVar3 = sub_DllTitle_00000678(uVar1,uVar3);
    Part_sub_DllTitle_00017FDC(param_1, uVar1, uVar2, uVar3);
}

