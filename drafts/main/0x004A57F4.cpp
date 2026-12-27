//@flags: fpreg
//! 0x004A57F4 sub_main_004A57F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0049EF14(undefined4 *);
extern "C" void sub_main_004A4370(undefined4 *, int param_2, undefined4 *);
extern uint data_005E1C5C;
extern uint data_005E1BF4;
static inline void TwinHeld(undefined4 * param_1, int kHeld)
{
  param_1[0x86a] = kHeld;
}

static inline void Part_sub_main_004A57F4(undefined4 *param_1) {
    param_1[0x86f] = 0xffffffff;
    param_1[0x868] = 0;
    *(undefined1 *)(param_1 + 0x870) = 0xff;
    param_1[0x871] = 0;
}
extern "C" undefined4 * sub_main_004A57F4(s32 unused, undefined1 param_2, undefined4 * param_1) {
    undefined4 uVar1;
    uint uVar2;
    int iVar4;
    s16 iVar5;
    *(undefined1 *)(param_1 + 1) = param_2;
    *(undefined1 *)((int)param_1 + 5) = 0;
    undefined4 * param_1_in = param_1;
    param_1_in[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0xffffffff;
    uVar1 = ((undefined4)&data_005E1C5C);
    iVar5 = ((int)0x1414);
    param_1[6] = 0;
    param_1[7] = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    *param_1 = uVar1;
    {
        undefined4 *at_3 = (undefined4 *)(iVar5 + (int)param_1);
        *at_3 = 0;
    }
    {
        undefined4 uStack_58[16];
        sub_main_0049EF14(uStack_58);
        param_1[0x506] = uStack_58[0];
        param_1[0x507] = uStack_58[1];
        param_1[0x508] = uStack_58[2];
        param_1[0x509] = uStack_58[3];
        param_1[0x50a] = uStack_58[4];
        param_1[0x50b] = uStack_58[5];
        param_1[0x50c] = uStack_58[6];
        param_1[0x50d] = uStack_58[7];
        param_1[0x50e] = uStack_58[8];
        param_1[0x50f] = uStack_58[9];
        param_1[0x510] = uStack_58[10];
        param_1[0x511] = uStack_58[11];
        param_1[0x512] = uStack_58[12];
        param_1[0x513] = uStack_58[13];
        param_1[0x514] = uStack_58[14];
        param_1[0x515] = uStack_58[15];
    }
    uVar2 = ((uint)&data_005E1C5C) | (int)((uint)&data_005E1C5C) >> 6;
    *(undefined1 *)(((uint)&data_005E1C5C) + (int)param_1) = 0;
    *(undefined1 *)(uVar2 + (int)param_1) = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    sub_main_004A4370(param_1,0xe,param_1 + 0xb);
    iVar5 = 0;
    uVar2 = ((uint)&data_005E1BF4) | (int)((uint)&data_005E1BF4) >> 0xc;
    *(undefined1 *)(((uint)&data_005E1BF4) + (int)param_1) = 0;
    *(undefined1 *)(uVar2 + (int)param_1) = 0;
    do {
        s16 iVar3 = 0;
        do {
            param_1[iVar5 * 0x18 + iVar3 + 0x7d8] = 0;
            param_1[iVar5 * 0x18 + iVar3 + 0x7e0] = 0;
            iVar4 = (int)(short)((short)iVar3 + 1);
            param_1[iVar5 * 0x18 + iVar3 + 0x7e8] = 0;
            iVar3 = iVar4;
        } while (iVar4 < 8);
        iVar5 = (int)((short)iVar5 + 1);
    } while (iVar5 < 6);
    param_1[0x869] = 0;
    TwinHeld(param_1, 0);
    param_1[0x86b] = 0xffffffff;
    param_1[0x86c] = 0;
    param_1[0x86d] = 0;
    param_1[0x86e] = 0;
    Part_sub_main_004A57F4(param_1);
    param_1[0x872] = 0;
    return param_1;
}

