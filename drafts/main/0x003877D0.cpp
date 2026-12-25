//! 0x003877D0 sub_main_003877D0
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"
#include "Unk_RelPtrCalls.h"
#include "nw_gfx_SceneObject.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0039D904(int param_1,int param_2,undefined4 param_3,undefined1 param_4, undefined4 param_5,undefined4 param_6);
extern int data_0062B128[];
static void sub_main_003877D0_body(int *param_1, undefined4 param_2, undefined4 param_3, u8 *param_4, int param_5, int *param_6, s32 k0) {
    int param_5_c = param_5;
    u8 *param_4_c = param_4;
    int iVar1;
    uint uVar2;
    int *piVar3;
    int iVar5;
    int iVar6;
    int *piVar7;
    iVar6 = k0;
    iVar1 = k0;
    iVar5 = k0;
    if (param_6 != (int *)0x0) {
        iVar1 = *param_6;
        iVar6 = param_6[1];
        iVar5 = param_6[2];
    }
    if (param_4_c != 0) {
        uVar2 = (uint)(iVar1 != 0);
        param_1[0x23] = iVar5;
        param_1[0x21] = uVar2;
        param_1[0x22] = iVar6;
        piVar7 = (int *)(**(int **)(param_4_c + 0x20) + 0x50);
        iVar1 = *piVar7;
        if (iVar1 == 0) {
            iVar1 = k0;
        } else {
            iVar1 = iVar1 + (int)piVar7;
        }
        iVar6 = k0;
        if (iVar1 != 0) {
            piVar7 = (int *)(iVar1 + param_5_c * 0x10 + 0x28);
            iVar6 = (int)((Unk_RelPtr *)(piVar7))->Get();
        }
        piVar7 = data_0062B128;
        piVar3 = (int *)sub_main_0039D904(param_2,param_3,iVar6,uVar2 != 0,k0,uVar2);
        piVar3 = nw::ut::CheckedCast(piVar3, piVar7);
        param_1[8] = (int)piVar3;
        param_1[2] = *(int *)(param_4_c + 4);
        param_1[3] = param_5_c;
        /* WARNING: Could not recover jumptable at 0x00387644. Too many branches */
        /* WARNING: Treating indirect jump as call */
        reinterpret_cast<Unk_main_vtable_005DDDFC *>(param_1)->vf36();
        return;
    }
}

extern "C" void sub_main_003877D0(int *param_1,undefined4 param_2,undefined4 param_3,u8 *param_4,int param_5, int *param_6) {
    int param_5_c2 = param_5;
    int *param_1_c2 = param_1;
    undefined4 param_2_c = param_2;
    int *param_1_c = param_1_c2;
    undefined4 param_3_c = param_3;
    int * param_1_l = param_1_c;
    u8 * param_4_l = param_4;
    sub_main_003877D0_body(param_1_l, param_2_c, param_3_c, param_4_l, param_5_c2, param_6, 0);
}

