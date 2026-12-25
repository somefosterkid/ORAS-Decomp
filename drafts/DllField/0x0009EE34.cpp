//@flags: fpreg
//! DllField:0x0009EE34 sub_DllField_0009EE34
#include "types.h"
#include "DllField/Unk_DllField_this_0009ED8C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000F40(...);
extern "C" int sub_DllField_00000F48(...);
extern "C" undefined4 sub_DllField_00004478(...);
extern "C" undefined4 sub_DllField_00004480(...);
extern "C" undefined4 sub_DllField_00004488(int, int);
extern "C" int sub_DllField_00004CE0(...);
extern "C" int sub_DllField_00004CE8(...);
extern "C" int sub_DllField_00004CF0(...);
extern "C" int sub_DllField_00004CF8(...);
extern "C" int sub_DllField_00004D00(...);
extern "C" int sub_DllField_00004D08(...);
extern "C" undefined4 sub_DllField_00004D10(...);
extern "C" int sub_DllField_00004D18(...);
extern "C" void sub_DllField_000780B4(void *, int, int);
extern "C" void sub_DllField_0009EE34(Unk_DllField_this_0009ED8C *param_1)
{
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    int *piVar7;
    int iVar8;
    {
        undefined4 ld0 = *(undefined4 *)((int)param_1->m_14 + 0x30);
        sub_DllField_00004CE0(ld0,param_1->m_18);
    }
    bool bVar10 = param_1->m_B74 != 0;
    {
        uint uVar3 = 0;
        if (bVar10) {
            uVar3 = param_1->m_AEC;
        }
        if (bVar10 && uVar3 != 0) {
            uVar4 = sub_DllField_00004480(param_1->m_18,2);
            uVar5 = sub_DllField_00004478(param_1->m_18);
            uVar4 = sub_DllField_00004488(uVar5,uVar4);
            uVar5 = sub_DllField_00004480(param_1->m_18,0);
            uVar6 = sub_DllField_00004478(param_1->m_18);
            uVar5 = sub_DllField_00004488(uVar6,uVar5);
            sub_DllField_00004CE8(param_1->m_AEC,param_1->m_18,param_1->m_34,param_1->m_AA4,uVar5,uVar4,6);
        }
        void * pvVar9 = param_1->m_B7C;
        if (pvVar9 != (void *)0x0) {
            for (iVar8 = *(int *)((int)pvVar9 + 0x26c); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x10)) {
                sub_DllField_000780B4(pvVar9,iVar8,1);
            }
            pvVar9 = param_1->m_B7C;
            uVar3 = param_1->m_AA4;
            bVar10 = *(int *)((int)pvVar9 + 0x26c) != 0;
            byte cVar1 = '\0';
            if (bVar10) {
                cVar1 = *(char *)((int)pvVar9 + 0x27c);
            }
            if (bVar10 && cVar1 != '\0') {
                uVar4 = sub_DllField_00004480(*(undefined4 *)((int)pvVar9 + 0x274),2);
                uVar5 = sub_DllField_00004478(*(undefined4 *)((int)pvVar9 + 0x274));
                uVar4 = sub_DllField_00004488(uVar5,uVar4);
                uVar5 = sub_DllField_00004480(*(undefined4 *)((int)pvVar9 + 0x274),0);
                uVar6 = sub_DllField_00004478(*(undefined4 *)((int)pvVar9 + 0x274));
                uVar5 = sub_DllField_00004488(uVar6,uVar5);
                sub_DllField_00004CF0 (*(undefined4 *)((int)pvVar9 + 0x278),*(undefined4 *)((int)pvVar9 + 0x274),uVar3, uVar5,uVar4,0xc,0);
            }
            pvVar9 = param_1->m_B7C;
            for (iVar8 = *(int *)((int)pvVar9 + 0x26c); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x10)) {
                sub_DllField_000780B4(pvVar9,iVar8,0);
            }
        }
        sub_DllField_00004CF8(param_1->m_34,param_1->m_18,param_1->m_AA4,0);
        uVar3 = 0;
        do {
            { int c54_0 = *(int *)((int)param_1->m_14 + 0x48); piVar7 = *(int **)(c54_0 + (uVar3 & 0xff) * 4 + 0x1a8); }
            if (piVar7 != (int *)0x0) {
                (**(code **)(*piVar7 + 0x1c))(piVar7);
            }
            uVar3 = uVar3 + 1;
        } while ((int)uVar3 < 4);
        piVar7 = *(int **)(*(int *)((int)param_1->m_14 + 0x48) + 0x1a0);
        if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x1c))(piVar7);
        }
        sub_DllField_00004D00(param_1->m_34,param_1->m_18,param_1->m_AA4,0);
        sub_DllField_00004D08(param_1->unk_AF0 + 0x10,param_1->m_18,param_1->m_34,param_1->m_AA4);
        if (param_1->m_BC0 != 0) {
            uVar4 = sub_DllField_00004D10(param_1->m_14);
            Unk_DllField_this_0009ED8C * param_1_in = param_1;
    Unk_DllField_this_0009ED8C *param_1_in_s = param_1_in;
            sub_DllField_00004D18(param_1_in_s->m_BC0,uVar4, param_1_in->m_BC0);
        }
        uVar4 = sub_DllField_00004480(param_1->m_18,2);
        uVar5 = sub_DllField_00004478(param_1->m_18);
        uVar4 = sub_DllField_00004488(uVar5,uVar4);
        uVar5 = sub_DllField_00004480(param_1->m_18,0);
        uVar6 = sub_DllField_00004478(param_1->m_18);
        uVar5 = sub_DllField_00004488(uVar6,uVar5);
        Unk_DllField_this_0009ED8C * param_1_in_2 = param_1;
        sub_DllField_00004CF0(param_1_in_2->m_34,param_1_in_2->m_18,param_1_in_2->m_AA4,uVar5,uVar4,9,0);
        bVar10 = param_1_in_2->m_AB8 != 0;
        byte bVar2 = 0;
        if (bVar10) {
            bVar2 = param_1_in_2->m_AB9;
        }
        if (!bVar10 || bVar2 == 2) {
            uVar3 = 0;
            do {
                uVar4 = sub_DllField_00000F40(param_1_in_2->m_18,2);
                uVar5 = sub_DllField_00000F40(param_1_in_2->m_18,0);
                sub_DllField_00000F48 (*(undefined4 *)(param_1_in_2->unk_ABA + uVar3 * 4 + 0x2a),param_1_in_2->m_18,0,uVar5,uVar4, 0xffff);
                uVar3 = uVar3 + 1;
            } while (uVar3 < 2);
        }
    }
    return;
}

