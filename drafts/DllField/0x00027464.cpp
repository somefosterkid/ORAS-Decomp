//@flags: fpreg
//! DllField:0x00027464 sub_DllField_00027464
#include "types.h"
#include "DllField/Unk_DllField_this_00027414.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_DllField_00000278(int);
extern "C" ulonglong sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllField_00001338(...);
extern "C" undefined4 sub_DllField_00001340(int *, int, int);
extern "C" int sub_DllField_00001348(...);
extern "C" int sub_DllField_000017B8(...);
//! DllField:0x00027464 sub_DllField_00027464
extern "C" undefined4 sub_DllField_00027464(Unk_DllField_this_00027414 *param_1,undefined4 param_2,uint param_3)
{
    Unk_DllField_this_00027414* param_1_c61 = param_1;
    uint *puVar1;
    int iVar2;
    uint uVar6;
    int* uVar5;
    int* piVar4;
    undefined4 uVar3;
    ulonglong xo_r1_64;
    uint xo_r2;
    uint xo_r2_00;
    uint xo_r2_01;
    uint xo_r2_02;
    uint xo_r2_03;
    uint uVar7;
    uint *puVar8;
    uint uVar9;
    if (param_1->m_14 == (void *)0x0) {
        sub_DllField_00000330(0, 0, 0);
        param_3 = xo_r2;
    }
    for (uVar7 = 0; uVar7 < (param_1)->m_64; uVar7++) {
        puVar1 = (uint *)(param_1_c61->m_14);
        int k41 = 0x0;
        puVar8 = (uint *)k41;
        if (puVar1 != (uint *)0x0) {
            param_3 = *puVar1;
        }
        if (!(puVar1 == (uint *)0x0 || param_3 <= uVar7)) {
            uVar6 = uVar7 * 0x50 + 4;
            puVar8 = (uint *)((u8 *)puVar1 + uVar6);
            if (puVar8 == (uint *)0x0) {
                goto LAB_00027480;
            }
        } else {
LAB_00027480:
            xo_r1_64 = sub_DllField_00000330(0, 0, 0);
            uVar6 = (u32)(xo_r1_64 >> 32);
            param_3 = xo_r2_00;
        }
        puVar1 = (uint *)(param_1->m_14);
        uVar9 = 0;
        if (puVar1 != (uint *)0x0) {
            uVar6 = *puVar1;
        }
        if (puVar1 != (uint *)0x0 && uVar7 < uVar6) {
            uVar9 = param_1->m_10;
        }
        if ((*(int *)((int)param_1->m_1C + uVar7 * 4) == 0) && (iVar2 = sub_DllField_000017B8(uVar9, uVar6), param_3 = xo_r2_01, iVar2 == 0)) {
            uVar3 = sub_DllField_00001338(uVar9,*(undefined2 *)((int)puVar8 + 2));
            piVar4 = (int *)sub_DllField_00000278(0xc);
            iVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
            int negIv = -iVar2;
            {
                int * rc = sub_DllField_00000278(0xc);
                uVar5 = rc;
            }
            uVar3 = sub_DllField_00001340(uVar5,uVar3,negIv);
            *(undefined4 *)((int)param_1->m_1C + uVar7 * 4) = uVar3;
            iVar2 = sub_DllField_00001348 (uVar9,param_1->m_0,*(undefined2 *)((int)puVar8 + 2),uVar3,0x11,0,0);
            param_3 = xo_r2_02;
            if (iVar2 == 0) {
                sub_DllField_00000420(0, 0, 0);
                param_3 = xo_r2_03;
            }
            u32 h0 = param_1->m_68 + 1;
            param_1->m_68 = h0;
        }
    }
    if ((param_1->m_68 < param_1->m_64) || (iVar2 = sub_DllField_000017B8(param_1->m_10), iVar2 != 0)) {
        uVar3 = 0;
    } else {
        uVar3 = 1;
    }
    return uVar3;
}
