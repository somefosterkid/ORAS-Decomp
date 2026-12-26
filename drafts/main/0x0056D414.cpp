//! 0x0056D414 sub_main_0056D414
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "nw_gfx_ResPtr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002EACAC(undefined4 param_1,undefined4 param_2,int param_3);
static void sub_main_0056D414_body(int *param_1, u8 *param_2, undefined4 param_3, s32 k0) {
    int rp50_0;
    int rp8_0;
    int rp36_1;
    int rp46_2;
    int rp52_3;
    int *piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    iVar5 = k0;
    rp8_0 = param_1[1] + 200;
    iVar4 = *(int *)(rp8_0);
    if (!(iVar4 == 0)) {
        iVar4 = rp8_0 + iVar4;
    } else {
        iVar4 = k0;
    }
    piVar1 = (int *)(iVar4 + *(int *)(param_2 + 0x18) * 4);
    iVar4 = (int)((Unk_RelPtr *)((int)piVar1))->Ref().m_Data;
    if (*(int *)(iVar4 + 0x2c) == 1) {
        piVar1 = (int *)((Unk_RelPtr *)(iVar4 + 0x30))->Get();
        if (!(*piVar1 == 0)) {
            iVar2 = (int)piVar1 + *piVar1;
        } else {
            iVar2 = k0;
        }
        rp36_1 = iVar2 + 4;
        iVar3 = *(int *)(rp36_1);
        if (!(iVar3 == 0)) {
            piVar1 = (int *)(rp36_1 + iVar3);
        } else {
            piVar1 = (int *)0x0;
        }
        iVar3 = *piVar1;
        rp50_0 = *param_1 + 0x220;
        iVar2 = (**(code **)(**(int **)(rp50_0) + 0x1c))(*(int **)(rp50_0));
        iVar3 = *(int *)(iVar2 + 4) + iVar3 * 0x30;
        rp46_2 = iVar4 + 0x1c;
        iVar2 = *(int *)(rp46_2);
        if (iVar2 != 0) {
            iVar5 = iVar2 + rp46_2;
        }
    } else {
        rp52_3 = iVar4 + 0x1c;
        iVar2 = *(int *)(rp52_3);
        if (iVar2 != 0) {
            iVar5 = iVar2 + rp52_3;
        }
        iVar3 = *param_1 + 0x8c;
    }
    sub_main_002EACAC(iVar5 + 4,iVar3,param_3);
    return;
}

extern "C" void sub_main_0056D414(int *param_1,u8 *param_2,undefined4 param_3) {
    sub_main_0056D414_body(param_1, param_2, param_3, 0);
}

