//@flags: O2
//! 0x0031404C sub_main_0031404C
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DBC74.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005D66D0 *sub_main_002FF220(Unk_main_vtable_005D66D0 *);
extern "C" uint *sub_main_004B2C04(int *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
static __forceinline int Step1(Unk_main_vtable_005DBC74 *param_1, int iVar1, Unk_main_vtable_005D66D0 *pUVar3, uint *puVar4, int iVar7, Unk_main_vtable_005D66D0 *ua_r5, int &iStack_18) {
    int rp33_0;
    int *piVar2;
    int iVar6;
    rp33_0 = iVar1 + 0x1c;
    iVar6 = *(int *)(rp33_0);
    if (iVar6 != 0) {
        ua_r5 = (Unk_main_vtable_005D66D0 *)(iVar6 + rp33_0);
    }
    if (iVar6 == 0) {
        ua_r5 = (Unk_main_vtable_005D66D0 *)0x0;
    }
    piVar2 = (int *)(*(int *)(param_1->unk_5 + 3) + 0xd0);
    iStack_18 = (int)((Unk_RelPtr *)(piVar2))->Get();
    if (iStack_18 != 0 && ua_r5 != (Unk_main_vtable_005D66D0 *)0x0) {
        pUVar3 = (Unk_main_vtable_005D66D0 *)sub_main_002FF220(ua_r5);
        puVar4 = sub_main_004B2C04(&iStack_18,pUVar3, pUVar3);
        if (puVar4 != (uint *)0x0) {
            iVar1 = ((int)puVar4 - iStack_18 - 0x1c) >> 4;
        } else {
            iVar1 = -1;
        }
    } else {
        iVar1 = -1;
    }
    if (param_1->m_17c == param_1->m_180) {
        piVar2 = (int *)(*(int *)(param_1->unk_5 + 3) + 0xd0);
        iVar7 = (int)((Unk_RelPtr *)(piVar2))->Get();
        iVar6 = 0;
        if (iVar7 != 0) {
            piVar2 = (int *)(iVar7 + iVar1 * 0x10 + 0x28);
            iVar1 = *piVar2;
            iVar6 = 0;
            if (iVar1 != 0) {
                iVar6 = (int)piVar2 + iVar1;
            }
        }
    } else {
        iVar6 = param_1->m_17c + iVar1 * 8;
    }
    return iVar6;
}
extern "C" int sub_main_0031404C(Unk_main_vtable_005DBC74 *param_1,int *param_2)
{
    int rp33_0;
    int iVar1;
    int *piVar2;
    Unk_main_vtable_005D66D0 *pUVar3;
    uint *puVar4;
    void *pvVar5;
    int iVar6;
    int iVar7;
    Unk_main_vtable_005D66D0 *ua_r5;
    int iStack_18;
    iVar1 = *param_2;
    iVar6 = *(int *)(iVar1 + 0x10);
    if (iVar6 == 6) {
        return (int)param_1;
    }
    int kHeld0 = 0;
    s32 h4 = kHeld0;
    if (iVar6 == 7) {
        pvVar5 = param_1->m_170;
        void * h0 = (void *)param_1->m_174;
        int * h2 = (int *)(iVar1 + 0x1c);
        int h1 = *h2;
        if (pvVar5 == h0) {
            piVar2 = (int *)(*(int *)(param_1->unk_5 + 3) + 0xb8);
            iVar6 = *piVar2;
            pvVar5 = (void *)((Unk_RelPtr *)(piVar2))->Get();
        }
        void * h3 = pvVar5;
        s16 h7 = (u16)h1;
        piVar2 = (int *)((int)h3 + (u8)h7 * 4);
        iVar1 = *piVar2;
        int h6 = iVar1;
        if (h6 == h4) {
            return (s16)h4;
        }
        s32 h5 = h6 + (int)piVar2;
        return h5;
    }
    if (iVar6 != 8) {
        return kHeld0;
    }
    iVar6 = Step1(param_1, iVar1, pUVar3, puVar4, iVar7, ua_r5, iStack_18);
    return iVar6;
}

