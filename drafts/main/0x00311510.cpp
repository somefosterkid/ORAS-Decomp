//@flags: O2
//! 0x00311510 sub_main_00311510
#include "types.h"
#include "Unk_RelPtrCalls.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030EF88(int *param_1);
extern "C" void sub_main_0030F924(int *param_1);
static void sub_main_00311510_body(u8 *param_1, s32 k0) {
    u8 *iVar1;
    int iVar3;
    int iVar4;
    int iStack_18;
    u8 * param_1_in = param_1;
    iVar4 = *(int *)(param_1_in + 0x38);
    iVar3 = k0;
    if (0 < iVar4) {
        do {
            iVar1 = (u8 *)((Unk_RelPtr *)(param_1_in + 0x3c))->Get();
            iStack_18 = (int)((Unk_RelPtr *)(iVar1 + iVar3 * 4))->Get();
            sub_main_0030F924(&iStack_18);
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
    }
    iVar4 = *(int *)(param_1_in + 0x2c);
    iVar3 = 0;
    if (0 < iVar4) {
        do {
            iVar1 = (u8 *)((Unk_RelPtr *)(param_1_in + 0x30))->Get();
            iStack_18 = (int)((Unk_RelPtr *)(iVar1 + iVar3 * 4))->Get();
            sub_main_0030EF88(&iStack_18);
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
    }
    return;
}

extern "C" void sub_main_00311510(u8 *param_1) {
    sub_main_00311510_body(param_1, 0);
}

