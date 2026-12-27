//@flags: fpregO2
//! 0x0056F5C8 sub_main_0056F5C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" int sub_main_0018BEE4(...);
extern int data_0056F670;
extern undefined4 data_005D6EE8;
//! 0x0056F5C8 sub_main_0056F5C8
static __forceinline int Value1(int ivar4_1, int *param_2_in_1, s32 num1, s32 num2) { return ( int ) ( ( ulonglong ) ( ( longlong ) ivar4_1 * ( longlong ) ( param_2_in_1 [ num1 ] - * param_2_in_1 ) ) >> num2 ); }
static __forceinline int Value2(const int &ivar4_2, int *param_2_in_2_1, s32 num3, s32 num4) { return ( int ) ( ( ulonglong ) ( ( longlong ) ivar4_2 * ( longlong ) ( param_2_in_2_1 [ num3 ] - * param_2_in_2_1 ) ) >> num4 ); }
static __forceinline void Step1(int iVar3, int iVar4, int iVar8, undefined4 *puVar9, uint uVar12, int *param_2_in) {
    for (iVar4 = *param_2_in + uVar12 * 0x14; iVar4 != iVar8; iVar4 = iVar4 + 0x14) {
        if (puVar9 != (undefined4 *)0x0) {
            iVar3 = sub_main_0018BEE4(puVar9 + 1,iVar4 + 4);
            iVar3 = sub_main_0018BEE4(iVar3 + 8,iVar4 + 0xc);
        }
        puVar9 = puVar9 + 5;
    }
}
extern "C" int * sub_main_0056F5C8(int *param_1, s32 arg1, s32 arg0, int *param_2)
{
    int*param_1_c = param_1;
    undefined4 uVar1;
    int iVar3;
    int iVar4;
    undefined4 uVar2;
    uint uVar7;
    uint uVar5;
    int iVar8;
    undefined4 *puVar6;
    undefined4 *puVar9;
    undefined4 *puVar10;
    int iVar11;
    uint uVar12;
    int * ret = param_1_c;
    iVar4 = data_0056F670;
    uVar1 = data_005D6EE8;
    if (param_1_c == param_2) {
        return ret;
    }
    iVar8 = *param_2;
    iVar11 = param_2[1];
    puVar9 = (undefined4 *)*param_1_c;
    iVar3 = ((iVar11 - iVar8)) / 20;
    uVar7 = iVar3;
    iVar3 = ((param_1_c[2] - (int)puVar9)) / 20 ;
    uVar2 = ((undefined4)0xE5809000);
    uint h2 = uVar7;
    if ((u32)((s32)uVar7) > (u32)((s32)((uint)iVar3))) {
        iVar4 = ((param_1_c[1] - (int)puVar9)) / 20;
        s32 h1 = 1;
        uVar5 = iVar4;
        uVar12 = uVar5 + (uVar5 >> h1) + (uVar5 >> 3);
        if (uVar12 < uVar5 + 0x20) {
            uint uVar5_t9 = uVar5;
            uVar12 = uVar5_t9 + 0x20;
        }
        uVar12 = (uVar7 >= uVar12) ? uVar7 : uVar12;
        int * param_2_in_2 = param_2;
        puVar6 = (undefined4 *)sub_main_00184910(uVar12 * 0x14);
        undefined4 * puVar6_in = puVar6;
        iVar8 = param_2_in_2[1];
        puVar9 = puVar6_in;
        for (iVar4 = *param_2_in_2; iVar4 != iVar8; iVar4 = iVar4 + 0x14) {
            if (puVar9 != (undefined4 *)0x0) {
                undefined4 * arg2_0 = puVar9 + 1;
                s32 h4 = iVar4 + 4;
                iVar3 = sub_main_0018BEE4(arg2_0,h4);
                iVar3 = sub_main_0018BEE4(iVar3 + 8,iVar4 + 0xc);
                *(undefined4 *)(iVar3 + -0xc) = uVar2;
            }
            puVar9 = puVar9 + 5;
        }
        puVar10 = (undefined4 *)param_1[1];
        iVar4 = data_0056F670;
        puVar10 = (undefined4 *)param_1_c[1];
        puVar9 = (undefined4 *)*param_1_c;
        if (data_0056F670 = iVar4, puVar9 != puVar10) {
            do {
                undefined4 * puVar9_t85 = puVar9;
                (**(code **)*puVar9_t85)(puVar9_t85);
                iVar4 = data_0056F670;
                puVar9 = puVar9 + 5;
            } while (data_0056F670 = iVar4, puVar9 != puVar10);
        }
        sub_main_00160F18(*param_1_c);
        *param_1_c = (int)puVar6_in;
        iVar4 = Value2(iVar4, param_2_in_2, 1, 0x20);
        int first1 = (int)(puVar6_in + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 5);
        int first2 = (int)(puVar6_in + uVar12 * 5);
        param_1_c[1] = first1;
        param_1_c[2] = first2;
    } else {
        int * param_2_in = param_2;
        int * param_2_in_self = param_2_in;
        iVar3 = ((param_1_c[1] - (int)puVar9)) / 20;
        uVar12 = iVar3;
        if (uVar12 >= h2) {
            for (; iVar8 != iVar11; iVar8 = iVar8 + 0x14) {
                s32 h3 = 1;
                sub_main_0017F424(puVar9 + h3,iVar8 + 4);
                undefined4 * h0 = puVar9 + 3;
                sub_main_0017F424(h0,iVar8 + 0xc);
                puVar9 = puVar9 + 5;
            }
            puVar6 = (undefined4 *)param_1_c[1];
            for (; puVar9 != puVar6; puVar9 = puVar9 + 5) {
                undefined4 * puVar9_t31 = puVar9;
                (**(code **)*puVar9_t31)(puVar9_t31);
            }
            iVar4 = Value1(iVar4, param_2_in_self, 1, 0x20);
            iVar4 = *param_1_c + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
            param_1_c[1] = iVar4;
            param_1_c[2] = iVar4;
        } else {
            iVar4 = iVar8 + uVar12 * 0x14;
            while (iVar8 != iVar4) {
                sub_main_0017F424(puVar9 + 1,iVar8 + 4);
                sub_main_0017F424(puVar9 + 3,iVar8 + 0xc);
                puVar9 = puVar9 + 5;
                iVar8 = iVar8 + 0x14;
            }
            iVar4 = (((u16)param_2_in_self[1] - *param_2_in_self)) / 20;
            int iVar4_in = iVar4;
            param_1_c[1] = *param_1_c + iVar4_in * 0x14;
            iVar8 = param_2_in_self[1];
            puVar9 = (undefined4 *)(*param_1_c + uVar12 * 0x14);
            Step1(iVar3, iVar4, iVar8, puVar9, uVar12, param_2_in);
        }
    }
    ret = param_1_c;
    return ret;
}

