//@flags: O2
//! 0x00374B3C sub_main_00374B3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012BB30(...);
extern "C" uint sub_main_0031FE0C(int, int, u8 *);
static __forceinline void Step1(int iVar6, int iVar8, int *dst, u8 *param_1_in) {
    int *piVar3;
    int iVar4;
    int *piVar5;
    int iVar9;
    iVar4 = 0;
    iVar9 = 6;
    piVar3 = (int *)(iVar6 + 0x20);
    *(undefined4 *)(param_1_in + 0x30) = 0;
    undefined4 const &c0 = 0;
    *(undefined4 *)(param_1_in + 0x34) = c0;
    piVar5 = (int *)(iVar6 + 8);
    do {
        iVar8 = *piVar3;
        if (iVar8 != 0) {
            iVar8 = *piVar5 + iVar6;
        }
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
        dst[iVar4] = iVar8;
        iVar9 = iVar9 + -1;
        iVar4 = iVar4 + 1;
    } while (iVar9 != 0);
    dst[6] = 0;
}
extern "C" void sub_main_00374B3C(u8 *param_1,u8 *param_2,u8 *param_3)
{
    u8 *param_3_c = param_3;
    undefined4 uVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    int *piVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    uint *pf;
    f32 is_s16;
    f32 is_s17;
    f32 is_s18;
    f32 is_s19;
    f32 is_s20;
    f32 is_s21;
    f32 is_s22;
    f32 is_s23;
    int kHeld34 = 0x34;
    u8 * h1 = param_1;
    u8 * h2 = param_1;
    if (((*(uint *)(param_1 + 0x44) & 1) == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
        piVar5 = *(int **)(param_2 + 4);
        int kHeld34 = 0x34;
        uVar1 = (**(code **)(*piVar5 + 0x1c))(piVar5);
        iVar2 = sub_main_0012BB30(piVar5,kHeld34,uVar1,1);
        if (iVar2 != 0) {
            {
                undefined4 *rt_1 = (undefined4 *)(iVar2 + 0x20);
                rt_1[0] = 0;
                rt_1[1] = 0;
            }
            *(undefined4 *)(iVar2 + 0x28) = 0;
            *(undefined4 *)(iVar2 + 0x2c) = 0;
            *(undefined4 *)(iVar2 + 0x30) = 0;
        }
        iVar6 = *(int *)(param_1 + 0x3c);
        *(f32 *)(param_1 + 0xc) = is_s16;
        *(f32 *)(param_1 + 0x10) = is_s17;
        *(f32 *)(param_1 + 0x14) = is_s18;
        *(f32 *)(param_1 + 0x18) = is_s19;
        *(f32 *)(param_1 + 0x1c) = is_s20;
        *(f32 *)(param_1 + 0x20) = is_s21;
        u8 * h4 = h1 + 0xc;
        u8 * h0 = param_1 + 0xc;
        *(f32 *)(param_1 + 0x24) = is_s22;
        int iVar2_c = iVar2;
        *(f32 *)(param_1 + 0x28) = is_s23;
        int * h3 = (int *)(h0);
        *(undefined4 *)(param_1 + 0x2c) = 0;
        Step1(iVar6, iVar8, ((int *)(h4)), h1);
        (h3)[7] = 0;
        *(undefined4 *)(h2 + 0x38) = 0;
        if (*(int *)(iVar6 + 0x38) == 0) {
            *(undefined4 *)(param_1 + 0x24) = 0;
        } else {
            {
                int k0 = 4;
                uVar1 = sub_main_0012BB30(*(undefined4 *)(param_2 + 4),*(int *)(iVar6 + 0x38),k0,1);
            }
            *(undefined4 *)(param_1 + 0x24) = uVar1;
        }
        if (*(int *)(iVar6 + 0x3c) == 0) {
            *(undefined4 *)(param_1 + 0x28) = 0;
        } else {
            {
                int k0 = 0x10;
                uVar1 = sub_main_0012BB30(*(undefined4 *)(param_3_c + 4),*(int *)(iVar6 + 0x3c),k0,1);
            }
            *(undefined4 *)(param_1 + 0x28) = uVar1;
        }
        sub_main_0031FE0C(iVar2_c,*(undefined4 *)(param_1 + 0x3c),param_1 + 0xc);
        pf = (uint *)(param_1 + 0x40);
        uint word0 = (uint) (iVar2_c);
        uint word1 = (uint) (pf[1] | 1);
        pf[0] = word0;
        pf[1] = word1;
    }
    return;
}
