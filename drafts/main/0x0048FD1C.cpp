//@flags: fpreg
//! 0x0048FD1C sub_main_0048FD1C
#include "types.h"
#include "main/Unk_main_flow_003741F0_A0.h"
#include "main/Unk_main_flow_0048EF68_A0.h"
#include "main/Unk_main_0049A658.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_main_vtable_005DDC4C.h"
#include "Unk_main_vtable_005DDC80.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005E118C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DDC24 * _Z12sub_001235A8jPv(...);
extern "C" int * sub_main_00381D8C(Unk_main_vtable_005DDC24 *);
extern "C" int * sub_main_00381F48(Unk_main_vtable_005DDC4C *);
extern "C" undefined4 sub_main_0038B600(...);
extern "C" undefined4 sub_main_0038B928(...);
extern "C" int * sub_main_00482458(Unk_main_vtable_005E118C *);
extern "C" uint sub_main_004C9904(...);
extern "C" uint sub_main_004C9918(...);
#include "RemovedCall.h"
extern "C" void sub_main_0048FD1C(Unk_main_flow_0048EF68_A0 *param_1)
{
    Unk_main_0049A658_Model *a0_00;
    Unk_main_0049A658_Model *a0;
    uint uVar3;
    Unk_main_vtable_005DDC4C *pUVar5;
    Unk_main_vtable_005E118C *pUVar6;
    int *piVar7;
    Unk_main_0049A658_Model *pUVar8;
    bool bVar1;
    int iVar2;
    undefined4 auStack_38[4];
    Unk_main_flow_0048EF68_A0 * param_1_l = param_1;
    const int kHeld4 = 4;
    if (!(0.0 < param_1_l->m_4c)) {
        return;
    } else {
        Unk_main_vtable_005DDC24 *pUVar4;
        uint i1 = param_1_l->m_48;
        uint i2 = param_1_l->m_4a;
        uint i0 = param_1_l->m_46;
        a0 = &param_1_l->m_84[i1];
        pUVar8 = &param_1_l->m_84[i0];
        a0_00 = &param_1_l->m_84[i2];
        bVar1 = sub_main_00374C80(a0,(Unk_main_0049A658_Owner *)param_1_l->m_7c, (Unk_main_0049A658_Sys *)param_1_l->m_7c,0,1);
        if (!bVar1) {
            goto bf_late55;
        }
bf_back55:
        ;
        bVar1 = sub_main_00374C80(a0_00,(Unk_main_0049A658_Owner *)param_1_l->m_7c, (Unk_main_0049A658_Sys *)param_1_l->m_7c,0,1);
        if (!bVar1) {
            goto bf_late60;
        }
bf_back60:
        ;
        bVar1 = sub_main_00374C80(pUVar8,(Unk_main_0049A658_Owner *)param_1_l->m_7c, (Unk_main_0049A658_Sys *)param_1_l->m_7c,0,1);
        if (!bVar1) {
            goto bf_late65;
        }
bf_back65:
        ;
        if ((uVar3 = sub_main_004C9904(a0)) == 0) {
            param_1_l->m_a4 = 0;
        } else {
            pUVar4 = (Unk_main_vtable_005DDC24 *) _Z12sub_001235A8jPv(0x1C, (Unk_main_vtable_005DDC08 *)param_1_l->m_4);
            piVar7 = (pUVar4 != (Unk_main_vtable_005DDC24 *)0x0) ? sub_main_00381D8C(pUVar4) : (int *)0x0;
            param_1_l->m_a4 = (int)piVar7;
            (**(code **)(*piVar7 + 0xc))(piVar7,param_1_l->m_7c,param_1_l->m_7c,a0,0);
        }
        uVar3 = sub_main_004C9918(a0_00);
        if (uVar3 == 0) {
            param_1_l->m_a8 = 0;
        } else {
            pUVar5 = (Unk_main_vtable_005DDC4C *) _Z12sub_001235A8jPv(0x10, (Unk_main_vtable_005DDC08 *)param_1_l->m_4);
            piVar7 = (pUVar5 != (Unk_main_vtable_005DDC4C *)0x0) ? sub_main_00381F48(pUVar5) : (int *)0x0;
            param_1_l->m_a8 = (int)piVar7;
            (**(code **)(*piVar7 + 0xc))(piVar7,param_1_l->m_7c,param_1_l->m_7c,a0_00,0);
        }
        iVar2 = 0;
        do {
            auStack_38[3] = 0;
            auStack_38[0] = 2;
            auStack_38[1] = 0;
            auStack_38[2] = kHeld4;
            pUVar6 = (Unk_main_vtable_005E118C *) _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x17c, (Unk_main_vtable_005DDC08 *)param_1_l->m_4);
            piVar7 = (pUVar6 != (Unk_main_vtable_005E118C *)0x0) ? sub_main_00482458(pUVar6) : (int *)0x0;
            *(int **)(param_1_l->m_pad8 + iVar2 * 4) = piVar7;
            int * piVar7_in = piVar7;
            (**(code **)(*piVar7_in + 0x104))(piVar7_in,param_1_l->m_7c,param_1_l->m_7c,pUVar8,0,auStack_38);
            if (param_1_l->m_a4 != 0) {
                int iVar2_in_2 = iVar2;
                (**(code **)(**(int **)(param_1_l->m_pad8 + iVar2_in_2 * 4) + 0x108)) (*(int **)(param_1_l->m_pad8 + iVar2_in_2 * 4),param_1_l->m_7c,param_1_l->m_a4,0,0,0xffffffff ,0);
            }
            if (param_1_l->m_a8 != 0) {
                int iVar2_in = iVar2;
                const s32 &k = 0;
                const s32 &k_2 = 1;
                const s32 &k_3 = 0xffffffff;
                const s32 &k_4 = 0;
                (**(code **)(**(int **)(param_1_l->m_pad8 + iVar2_in * 4) + 0x108)) (*(int **)(param_1_l->m_pad8 + iVar2_in * 4),param_1_l->m_7c,param_1_l->m_a8,0,k_2,k_3 ,k_4);
            }
            (**(code **)(**(int **)(param_1_l->m_pad8 + iVar2 * 4) + 0x48)) (*(int **)(param_1_l->m_pad8 + iVar2 * 4),0);
            sub_main_0038B600((Unk_main_vtable_005DDF40 *)param_1_l->m_fc, *(Unk_main_vtable_005DDC80 **)(param_1_l->m_pad8 + iVar2 * 4), (Unk_main_vtable_005DDCC8 *)param_1_l->m_34);
            sub_main_0038B928((Unk_main_vtable_005DDF40 *)param_1_l->m_fc, *(Unk_main_vtable_005DDC80 **)(param_1_l->m_pad8 + iVar2 * 4),param_1_l->m_38);
            iVar2 = iVar2 + 1;
        } while (iVar2 < 8);
        return;
    }
    return;
bf_late65:
    {
        sub_removed(a0);
        sub_main_0011F074(0, 0, 0);
    }
    goto bf_back65;
    return;
bf_late60:
    {
        sub_removed(a0_00);
        sub_main_0011F074(0, 0, 0);
    }
    goto bf_back60;
    return;
bf_late55:
    {
        sub_removed(pUVar8);
        sub_main_0011F074(0, 0, 0);
    }
    goto bf_back55;
}

