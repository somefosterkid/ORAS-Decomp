//@flags: fpregO2
//! 0x0031245C sub_main_0031245C
#include "types.h"
#include "Unk_RelPtrCalls.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030DD74(int *param_1);
extern "C" void sub_main_0031206C(int *param_1);
extern "C" void sub_main_00312618(int *param_1);
static void sub_main_0031245C_body(int *param_1, s32 k0) {
    int *param_1_s = param_1;
    int *piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iStack_18;
    iVar3 = 0;
    iVar4 = *(int *)(*param_1 + 0xc4);
    if (0 < iVar4) {
        do {
            iVar2 = (int)((Unk_RelPtr *)(*param_1 + 200))->Get();
            piVar1 = (int *)(iVar2 + iVar3 * 4);
            iVar2 = (int)((Unk_RelPtr *)(piVar1))->Get();
            if ((*(uint *)(iVar2 + 0x18) & 1) != 0) {
                iVar2 = (int)((Unk_RelPtr *)(*param_1_s + 200))->Get();
                piVar1 = (int *)(iVar2 + iVar3 * 4);
                iStack_18 = (int)((Unk_RelPtr *)(piVar1))->Get();
                sub_main_00312618(&iStack_18);
            }
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
    }
    iVar3 = 0;
    iVar4 = *(int *)(*param_1_s + 0xbc);
    if (0 < iVar4) {
        do {
            iVar2 = (int)((Unk_RelPtr *)(*param_1_s + 0xc0))->Get();
            iStack_18 = k0;
            if (iVar2 == 0) {
            } else {
                piVar1 = (int *)(iVar2 + iVar3 * 0x10 + 0x28);
                iStack_18 = (int)((Unk_RelPtr *)(piVar1))->Get();
            }
            sub_main_0030DD74(&iStack_18);
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
    }
    iVar3 = 0;
    iVar4 = *(int *)(*param_1_s + 0xb4);
    if (0 < iVar4) {
        do {
            iVar2 = (int)((Unk_RelPtr *)(*param_1_s + 0xb8))->Get();
            piVar1 = (int *)(iVar2 + iVar3 * 4);
            iStack_18 = (int)((Unk_RelPtr *)(piVar1))->Get();
            sub_main_0031206C(&iStack_18);
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
    }
    return;
}

extern "C" void sub_main_0031245C(int *param_1) {
    sub_main_0031245C_body(param_1, 0);
}

