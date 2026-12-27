//@flags: fpreg
//! DllPorocCase:0x000059E4 sub_DllPorocCase_000059E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPorocCase_000006B4(int, int, int);
extern "C" int sub_DllPorocCase_000007FC(...);
extern "C" int sub_DllPorocCase_00000804(int, int);
//! DllPorocCase:0x000059E4 sub_DllPorocCase_000059E4
static __forceinline uint Step1(int &iVar1, u8 *param_1_c) {
    uint uVar3;
    uVar3 = 0;
    if (*(int *)(param_1_c + 0x88) != 0) {
        for (; uVar3 < *(uint *)(param_1_c + 0x88); uVar3 += 1) {
            iVar1 = *(int *)(param_1_c + 0x84);
            uint a_24 = uVar3;
            {
                int c15_0 = *(int *)(param_1_c + 0x78);
                int c15_0_in = c15_0;
                sub_DllPorocCase_000007FC (*(undefined4 *)(param_1_c + 0x10),*(undefined4 *)(c15_0_in + 4),a_24 ,*(undefined4 *)(param_1_c + 0x7c),*(undefined4 *)(iVar1 + uVar3 * 0x18), *(undefined4 *)(iVar1 + uVar3 * 0x18 + 8), *(undefined4 *)(iVar1 + uVar3 * 0x18 + 0xc), *(undefined4 *)(iVar1 + uVar3 * 0x18 + 0x10), *(undefined4 *)(iVar1 + uVar3 * 0x18 + 0x78),0xffffffff,0xffffffff,param_1_c);
            }
        }
    }
    return uVar3;
}
extern "C" void sub_DllPorocCase_000059E4(u8 *param_1)
{
    u8 k61 = 0xffffffff;
    u8 * param_1_t94 = param_1;
    int k45 = k61;
    int iVar1;
    u8* param_1_c65 = param_1_t94;
    u8*param_1_c = param_1_c65;
    uint uVar3 = Step1(iVar1, param_1_c);
    undefined4 *puVar2 = *(undefined4 **)(param_1_c + 0x8c);
    uint a_55 = uVar3;
    {
        int c23_0 = *(int *)(param_1_c + 0x78);
        sub_DllPorocCase_000007FC (*(undefined4 *)(param_1_c + 0x10),*(undefined4 *)(c23_0 + 4),a_55, *(undefined4 *)(param_1_c + 0x7c),*puVar2,puVar2[2],puVar2[3],puVar2[4],puVar2[5], 0xffffffff,0xffffffff,param_1_c);
    }
    sub_DllPorocCase_000006B4(*(undefined4 *)(param_1_c + 0x10),uVar3,0x60001);
    iVar1 = uVar3 + 1;
    puVar2 = *(undefined4 **)(param_1_c + 0x90);
    if (puVar2 != (undefined4 *)0x0) {
        u32 iVar1_t63 = iVar1;
        u32 a_43 = iVar1_t63;
        sub_DllPorocCase_000007FC (*(undefined4 *)(param_1_c + 0x10),*(undefined4 *)(*(int *)(param_1_c + 0x78) + 4),a_43, *(undefined4 *)(param_1_c + 0x7c),*puVar2,puVar2[2],puVar2[3],puVar2[4],puVar2[5], k45,0xffffffff,param_1_c);
        sub_DllPorocCase_000006B4(*(undefined4 *)(param_1_c + 0x10),iVar1,0x60001);
        iVar1 = uVar3 + 2;
    }
    if ((puVar2 = *(undefined4 **)(param_1_c + 0x94)) != (undefined4 *)0x0) {
        int iVar1_t34 = iVar1;
        int iVar1_in = iVar1;
        int iVar1_t34_t43 ;
        iVar1_t34_t43 = (int)iVar1_t34;
        int iVar1_t34_t43_t48 = iVar1_t34_t43;
        {
            int c40_0 = *(int *)(param_1_c + 0x78);
            sub_DllPorocCase_000007FC (*(undefined4 *)(param_1_c + 0x10),*(undefined4 *)(c40_0 + 4),iVar1_t34_t43_t48, *(undefined4 *)(param_1_c + 0x7c),*puVar2,puVar2[2],puVar2[3],puVar2[4],puVar2[5], 0xffffffff,0xffffffff,param_1_c);
        }
        sub_DllPorocCase_000006B4(*(undefined4 *)(param_1_c + 0x10),iVar1_in,0x60003);
    }
    sub_DllPorocCase_00000804(*(undefined4 *)(param_1_c + 0x10),1);
}

